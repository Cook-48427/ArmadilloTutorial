
cmake_minimum_required(VERSION 3.30.2 FATAL_ERROR)

project("Armadillo Tutorial" LANGUAGES CXX)

SET(CMAKE_EXPORT_COMPILE_COMMANDS ON)

add_subdirectory(subprojects/openblas-0.3.31)

SET(ARMA_DONT_USE_WRAPPER ON)
SET(ARMA_USE_LAPACK ON)
SET(ARMA_USE_BLAS ON)
SET(OPENBLAS_PROVIDES_LAPACK ON)
SET(BUILD_SMOKE_TEST OFF)
add_subdirectory(subprojects/armadillo-15.2.3)

add_executable(armadilloTutorial)

target_sources(armadilloTutorial PRIVATE
    src/main.cpp
)

target_include_directories(armadilloTutorial PUBLIC include)

target_link_libraries(armadilloTutorial PUBLIC armadillo Openblas)

add_custom_target(MoveCompileCommands ALL COMMAND ${CMAKE_COMMAND} -E copy ${CMAKE_BINARY_DIR}/compile_commands.json ${CMAKE_CURRENT_LIST_DIR}/compile_commands.json
    COMMENT "Moving Compile Command"
)
