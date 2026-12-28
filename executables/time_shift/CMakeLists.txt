########################################

set(EXECUTABLE "TimeShift")

list(
    APPEND EXECUTABLE_RESOURCES
    "${CMAKE_CURRENT_SOURCE_DIR}/TimeShiftMain.cpp"
    "${CMAKE_CURRENT_SOURCE_DIR}/TimeShiftApp.cpp"
    "${CMAKE_CURRENT_SOURCE_DIR}/TimeShiftApp.hpp"
    "${CMAKE_CURRENT_SOURCE_DIR}/IScene.hpp"
    "${CMAKE_CURRENT_SOURCE_DIR}/MenuScene.cpp"
    "${CMAKE_CURRENT_SOURCE_DIR}/MenuScene.hpp"
    "${CMAKE_CURRENT_SOURCE_DIR}/GameScene.cpp"
    "${CMAKE_CURRENT_SOURCE_DIR}/GameScene.hpp"
    "${CMAKE_CURRENT_SOURCE_DIR}/ScoreboardScene.cpp"
    "${CMAKE_CURRENT_SOURCE_DIR}/ScoreboardScene.hpp"
    "${CMAKE_CURRENT_SOURCE_DIR}/LevelParser.cpp"
    "${CMAKE_CURRENT_SOURCE_DIR}/LevelParser.hpp"
    "${CMAKE_CURRENT_SOURCE_DIR}/SpritePipeline.cpp"
    "${CMAKE_CURRENT_SOURCE_DIR}/SpritePipeline.hpp"
    "${CMAKE_CURRENT_SOURCE_DIR}/SpriteRenderer.cpp"
    "${CMAKE_CURRENT_SOURCE_DIR}/SpriteRenderer.hpp"
    "${CMAKE_CURRENT_SOURCE_DIR}/ResourceManager.cpp"
    "${CMAKE_CURRENT_SOURCE_DIR}/ResourceManager.hpp"
    "${CMAKE_CURRENT_SOURCE_DIR}/PatrolEnemy.cpp"
    "${CMAKE_CURRENT_SOURCE_DIR}/PatrolEnemy.hpp"
    "${CMAKE_CURRENT_SOURCE_DIR}/Constants.cpp"
    "${CMAKE_CURRENT_SOURCE_DIR}/Constants.hpp"
    "${CMAKE_CURRENT_SOURCE_DIR}/Player.cpp"
    "${CMAKE_CURRENT_SOURCE_DIR}/Player.hpp"
)

### Linking libraries ####################################

add_executable(${EXECUTABLE} ${EXECUTABLE_RESOURCES})

target_link_libraries(${EXECUTABLE} PRIVATE mfa::render mfa::shared mfa::webview mfa::gizmos mfa::physics2d)

########################################