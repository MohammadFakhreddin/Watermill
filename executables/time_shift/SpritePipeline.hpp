#pragma once

#include "render_pass/DisplayRenderPass.hpp"
#include "pipeline/IShadingPipeline.hpp"

#include <glm/glm.hpp>

#include <atomic>

class SpritePipeline : public mfa::IShadingPipeline
{
public:

    using Position = glm::vec3;
    using UV = glm::vec2;
    using Color = glm::vec4;
    using Index = uint16_t;

    struct Vertex
    {
        Position position{};
        UV uv{};
    };

    struct PushConstants
    {
        glm::vec4 color{};
        glm::mat4 model{};
        glm::mat4 viewProjection{};
    };

    explicit SpritePipeline(
        std::shared_ptr<mfa::DisplayRenderPass> displayRenderPass,
        std::shared_ptr<mfa::RT::SamplerGroup> sampler
    );

    ~SpritePipeline();

    [[nodiscard]]
    bool IsBinded(mfa::RT::CommandRecordState const &recordState) const;

    void BindPipeline(mfa::RT::CommandRecordState &recordState) const;

    [[nodiscard]]
    mfa::RT::DescriptorSetGroup CreateDescriptorSet(
        int count,
        mfa::RT::GpuTexture const &texture
    );

    void UpdateDescriptorSet(
        int frameIndex,
        mfa::RT::DescriptorSetGroup &descriptorSetGroup,
        mfa::RT::GpuTexture const &texture
    ) const;

    void FreeDescriptorSet(mfa::RT::DescriptorSetGroup &descriptorSetGroup);

    void SetPushConstant(mfa::RT::CommandRecordState &recordState, PushConstants const &pushConstant) const;

    void Reload() override;

private:

    void CreateDescriptorLayout();

    void CreatePipeline();

    std::shared_ptr<mfa::DisplayRenderPass> _displayRenderPass{};

    std::shared_ptr<mfa::RT::SamplerGroup> _sampler{};

    std::atomic<bool> _descriptorPoolLock{};
    std::shared_ptr<mfa::RT::DescriptorPool> _descriptorPool{};

    std::shared_ptr<mfa::RT::DescriptorSetLayoutGroup> _descriptorLayout{};

    std::shared_ptr<mfa::RT::PipelineGroup> _pipeline{};

    VkShaderStageFlags _pushConstantsStageFlags = VK_SHADER_STAGE_VERTEX_BIT | VK_SHADER_STAGE_FRAGMENT_BIT;
};