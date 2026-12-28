#pragma once

#include "SpritePipeline.hpp"
#include "BufferTracker.hpp"

#include <memory>

class SpriteRenderer
{
public:

    using Pipeline = SpritePipeline;
    using Position = Pipeline::Position;
    using UV = Pipeline::UV;
    using Color = Pipeline::Color;
    using Index = Pipeline::Index;

    struct Material
    {
        mfa::RT::DescriptorSetGroup descriptorSet {};
        std::vector<std::shared_ptr<mfa::RT::GpuTexture>> albedoList {};
    };

    // TODO: This can be optimized like uvs might be per instance but vertices are per vertex
    struct Sprite
    {
        std::shared_ptr<mfa::RT::BufferAndMemory> vertexData {};
        size_t indexCount{};
        std::shared_ptr<mfa::RT::BufferAndMemory> indexData {};
        std::shared_ptr<Material> material {};
    };

    explicit SpriteRenderer(std::shared_ptr<Pipeline> pipeline);

    ~SpriteRenderer();

    static std::tuple<std::shared_ptr<mfa::RenderTypes::BufferAndMemory>, std::shared_ptr<mfa::RT::BufferGroup>>
    AllocateVertexBuffer(
        VkCommandBuffer commandBuffer,
        int vertexCount,
        Position const * vertices,
        UV const * uvs
    );

    static std::tuple<std::shared_ptr<mfa::RT::BufferAndMemory>, std::shared_ptr<mfa::RT::BufferGroup>>
    AllocateIndexBuffer(
        VkCommandBuffer commandBuffer,
        int indexCount,
        Index const * indicese
    );

    [[nodiscard]]
    std::shared_ptr<Material> AllocateMaterial(const std::shared_ptr<mfa::RT::GpuTexture> &albedo) const;

    void UpdateMaterial(
        int frameIndex,
        Material & material,
        std::shared_ptr<mfa::RT::GpuTexture> albedo
    ) const;

    void ClearMaterials(int count, Material ** materials) const;

    [[nodiscard]]
    static std::unique_ptr<Sprite> CreateSprite(
        std::shared_ptr<mfa::RT::BufferAndMemory> vertexBuffer,
        int indexCount,
        std::shared_ptr<mfa::RT::BufferAndMemory> indexBuffer,
        std::shared_ptr<Material> material
    );

    void Draw(
        mfa::RT::CommandRecordState & recordState,
        Pipeline::PushConstants const & pushConstants,
        Sprite const & imageData
    ) const;

private:

    std::shared_ptr<Pipeline> _pipeline;

};
