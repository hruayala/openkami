# SPDX-License-Identifier: GPL-3.0-or-later
# OpenKami portable platform layer.
# Build (Windows, from the repo root):  tools\msvc143.cmd cmake --preset default  then  tools\msvc143.cmd cmake --build --preset default
# Dependencies are fetched into build/ (FetchContent); nothing is installed system-wide.
cmake_minimum_required(VERSION 3.25)
project(openkami_port LANGUAGES C CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Release files must not show where they were built: __FILE__ (SDL's messages) and the .pdb path stay relative.
if(MSVC)
    file(TO_NATIVE_PATH "${CMAKE_CURRENT_SOURCE_DIR}/.." _ok_root)
    cmake_path(ABSOLUTE_PATH _ok_root NORMALIZE)
    cmake_path(NATIVE_PATH _ok_root _ok_root)
    string(REGEX REPLACE "[\\\\/]+$" "" _ok_root "${_ok_root}")
    add_compile_options("$<$<COMPILE_LANGUAGE:C,CXX>:/d1trimfile:${_ok_root}>")
    add_link_options("/PDBALTPATH:%_PDB%")
endif()

include(cmake/deps.cmake)
include(cmake/shaders.cmake)

enable_testing()

# ---- core library (no platform code) -------------------------------------------------------------
add_library(okcore STATIC
    src/core/image_io.cpp
    src/formats/formats.cpp
    src/media/adx.cpp
    src/media/mixer.cpp
    src/media/mpeg1.cpp
    src/media/usm.cpp
)
target_include_directories(okcore PUBLIC src)
if(MSVC)
    target_compile_options(okcore PRIVATE /W4)
    target_compile_definitions(okcore PUBLIC _CRT_SECURE_NO_WARNINGS)
endif()

# ---- okdump: canonical listing for the Python oracle comparison (tools/assets/oracle_check.py) -----
add_executable(okdump src/okdump/main.cpp)
target_link_libraries(okdump PRIVATE okcore)

# ---- adxcheck: decodes the sounds of a copy of the game (tools/assets/adxcheck.py) ----------------
add_executable(adxcheck src/adxcheck/main.cpp)
target_link_libraries(adxcheck PRIVATE okcore)

# ---- usmcheck: decodes the movies of a copy of the game (tools/assets/usmcheck.py) ----------------
add_executable(usmcheck src/usmcheck/main.cpp)
target_link_libraries(usmcheck PRIVATE okcore)

# ---- okview: asset viewer / renderer test bed ----------------------------------------------------
ok_add_shaders(okview_shaders
    shaders/triangle.hlsl VSMain vs_6_0
    shaders/triangle.hlsl PSMain ps_6_0
    shaders/model.hlsl VSModel vs_6_0
    shaders/model.hlsl PSModel ps_6_0
)
# P3: ports of the kernel's GXPacket model shaders (checked against the originals by gxcheck).
ok_add_shaders(gx_shaders
    shaders/gx/gx_model_sdl.hlsl VS_0 vs_6_0
    shaders/gx/gx_2d_sdl.hlsl VS_4 vs_6_0
    shaders/gx/gx_2d_sdl.hlsl VS_5 vs_6_0
    shaders/gx/gx_2d_sdl.hlsl VS_6 vs_6_0
    shaders/gx/gx_2d_sdl.hlsl VS_7 vs_6_0
    shaders/gx/gx_2d_sdl.hlsl VS_8 vs_6_0
    shaders/gx/gx_2d_sdl.hlsl VS_9 vs_6_0
    shaders/gx/gx_2d_sdl.hlsl VS_10 vs_6_0
    shaders/gx/gx_filter_sdl.hlsl VS_11 vs_6_0
    shaders/gx/gx_filter_sdl.hlsl VS_12 vs_6_0
    shaders/gx/gx_filter_sdl.hlsl VS_13 vs_6_0
    shaders/gx/gx_model_sdl.hlsl VS_1 vs_6_0
    shaders/gx/gx_model_sdl.hlsl VS_3 vs_6_0
    shaders/gx/gx_model_sdl.hlsl VS_NSkinBlack vs_6_0
    shaders/gx/gx_model_sdl.hlsl VS_2 vs_6_0
    shaders/gx/gx_model_sdl.hlsl VS_SkinBlack vs_6_0
    shaders/gx/gx_model_sdl.hlsl PS_Model ps_6_0
    shaders/gx/gx_model_sdl.hlsl PS_ModelTexture ps_6_0
    shaders/gx/gx_model_sdl.hlsl PS_ModelTexture_hokan ps_6_0
    shaders/gx/gx_model_sdl.hlsl PS_ModelTextureSp ps_6_0
    shaders/gx/gx_model_sdl.hlsl PS_ModelTexture_CoverageOn ps_6_0
    shaders/gx/gx_model_sdl.hlsl PS_ModelTexture_CoverageOn_hokan ps_6_0
    shaders/gx/gx_model_sdl.hlsl PS_SkinModel_mono ps_6_0
    shaders/gx/gx_model_sdl.hlsl PS_SkinModelTexture_mono ps_6_0
    shaders/gx/gx_effect_sdl.hlsl PS ps_6_0
    shaders/gx/gx_effect_sdl.hlsl PS_Texture ps_6_0
    shaders/gx/gx_effect_sdl.hlsl PS_TextureWithFixedAlpha ps_6_0
    shaders/gx/gx_effect_sdl.hlsl PS_TexaBlend ps_6_0
    shaders/gx/gx_effect_sdl.hlsl PS_Decal ps_6_0
    shaders/gx/gx_effect_sdl.hlsl PS_FudeView ps_6_0
    shaders/gx/gx_effect_sdl.hlsl PS_KuroNizimi ps_6_0
    shaders/gx/gx_effect_sdl.hlsl PS_KuroNizimiFullBattle ps_6_0
    shaders/gx/gx_effect_sdl.hlsl PS_KidoView ps_6_0
    shaders/gx/gx_effect_sdl.hlsl PS_BeforeBloom ps_6_0
    shaders/gx/gx_effect_sdl.hlsl PS_Bloom ps_6_0
    shaders/gx/gx_effect_sdl.hlsl PS_Monochrome ps_6_0
    shaders/gx/gx_effect_sdl.hlsl PS_FilterTexture ps_6_0
    shaders/gx/gx_effect_sdl.hlsl PS_Bokashi ps_6_0
    shaders/gx/gx_effect_sdl.hlsl PS_Bokashi2 ps_6_0
    shaders/gx/gx_effect_sdl.hlsl PS_Fog ps_6_0
    shaders/gx/gx_effect_sdl.hlsl PS_FogMultiply ps_6_0
    shaders/gx/gx_effect_sdl.hlsl PS_SpBlend ps_6_0
    shaders/gx/gx_effect_sdl.hlsl PS_KidoMultiply ps_6_0
    shaders/gx/gx_misc_sdl.hlsl PS_ZMap ps_6_0
    shaders/gx/gx_misc_sdl.hlsl PS_ZView ps_6_0
    shaders/gx/gx_misc_sdl.hlsl PS_LensFlare ps_6_0
    shaders/gx/gx_misc_sdl.hlsl PS_YUVtoRGB ps_6_0
    shaders/gx/gx_misc_sdl.hlsl PS_Standard2 ps_6_0
    shaders/gx/gx_misc_sdl.hlsl PS_SpBlend2 ps_6_0
    shaders/gx/gx_misc_sdl.hlsl PS_Black_Blur ps_6_0
    shaders/gx/gx_misc_sdl.hlsl PS_Black_ModulateClut ps_6_0
    shaders/gx/gx_misc_sdl.hlsl PS_Perspective ps_6_0
    shaders/gx/gx_model_sdl.hlsl VS_NSkinBlack_GS vs_6_0
    shaders/gx/gx_model_sdl.hlsl VS_SkinBlack_GS vs_6_0
    shaders/gx/gx_misc_sdl.hlsl PS_Perspective_Resolved ps_6_0
    # Scaler and Device shaders (gx_scaler.hlsl, gx_device.hlsl)
    shaders/gx/gx_scaler_sdl.hlsl VS_Standard vs_6_0
    shaders/gx/gx_scaler_sdl.hlsl VS_Stretch vs_6_0
    shaders/gx/gx_scaler_sdl.hlsl VS_MSAA4_SSAA2 vs_6_0
    shaders/gx/gx_scaler_sdl.hlsl VS_MSAA4_SSAA4 vs_6_0
    shaders/gx/gx_scaler_sdl.hlsl VS_ReloadZCull vs_6_0
    shaders/gx/gx_scaler_sdl.hlsl PS_Standard ps_6_0
    shaders/gx/gx_scaler_sdl.hlsl PS_Depth_DownSample ps_6_0
    shaders/gx/gx_scaler_sdl.hlsl PS_ReloadZCull ps_6_0
    shaders/gx/gx_scaler_sdl.hlsl PS_MSAA4_SSAA ps_6_0
    shaders/gx/gx_scaler_sdl.hlsl PS_Lanczos3_H ps_6_0
    shaders/gx/gx_scaler_sdl.hlsl PS_Lanczos3_V ps_6_0
    shaders/gx/gx_scaler_sdl.hlsl PS_EdgeSmooth ps_6_0
    shaders/gx/gx_scaler_sdl.hlsl PS_Standard_Resolved ps_6_0
    shaders/gx/gx_device_sdl.hlsl VS_Screen vs_6_0
    shaders/gx/gx_device_sdl.hlsl PS_Color ps_6_0
)
add_executable(okview src/okview/main.cpp)
target_link_libraries(okview PRIVATE okcore SDL3::SDL3 okview_shaders gx_shaders)
if(WIN32)
    # SDL3.dll next to the executable
    add_custom_command(TARGET okview POST_BUILD
        COMMAND ${CMAKE_COMMAND} -E copy_if_different $<TARGET_FILE:SDL3::SDL3> $<TARGET_FILE_DIR:okview>)
endif()

# ---- gpu11 (P3): the kernel's D3D11 subset on SDL_GPU ------------------
# The blob map (original shader DXBC checksum -> name) is generated from build/shaders at configure time; it is
# game-derived and stays in the build tree. Without it gpu11 cannot create shaders and gpu11check skips.
include(cmake/gpu11_blobmap.cmake)
ok_gpu11_blobmap("${CMAKE_BINARY_DIR}/gen/gpu11/gpu11_blobmap.inc" "${CMAKE_SOURCE_DIR}/../build/shaders")
ok_add_shaders(gpu11_shaders
    shaders/gpu11/null.hlsl PS_Null ps_6_0
)
add_library(gpu11 STATIC
    src/gpu11/gpu11.cpp
    src/gpu11/gpu11_shaders.cpp
)
if(WIN32)
    target_sources(gpu11 PRIVATE src/gpu11/gpu11_win32.cpp)
endif()
target_include_directories(gpu11 PUBLIC src PRIVATE "${CMAKE_BINARY_DIR}/gen/gpu11")
target_link_libraries(gpu11 PUBLIC SDL3::SDL3 PRIVATE gx_shaders gpu11_shaders)
if(MSVC)
    target_compile_options(gpu11 PRIVATE /W4)
endif()

# ---- gxcheck (P3): HLSL ports of the kernel shaders vs the original DXBC on D3D11 WARP ------------
if(WIN32)
    add_executable(gxcheck src/gxcheck/main.cpp)
    target_link_libraries(gxcheck PRIVATE d3d11 dxguid)
    if(MSVC)
        target_compile_options(gxcheck PRIVATE /W4)
    endif()

    # gpu11check: the same scene source compiled against the SDK's D3D11 (WARP) and against gpu11 (compat <d3d11.h>).
    add_library(gpu11check_port STATIC src/gpu11check/scenes_port.cpp)
    target_include_directories(gpu11check_port PRIVATE src/gpu11/compat)
    target_link_libraries(gpu11check_port PRIVATE gpu11)
    add_executable(gpu11check src/gpu11check/main.cpp src/gpu11check/scenes_ref.cpp src/gpu11check/abi_check.cpp
        src/gpu11check/vtable_check.cpp src/gpu11check/thread_check.cpp)
    target_link_libraries(gpu11check PRIVATE gpu11check_port gpu11 d3d11)
    if(MSVC)
        target_compile_options(gpu11check PRIVATE /W4)
        target_compile_options(gpu11check_port PRIVATE /W4)
    endif()
    add_custom_command(TARGET gpu11check POST_BUILD
        COMMAND ${CMAKE_COMMAND} -E copy_if_different $<TARGET_FILE:SDL3::SDL3> $<TARGET_FILE_DIR:gpu11check>)
endif()

# ---- our own sound, movies and file reading ---------------------------------------------------------
add_library(okmedia STATIC src/media/file_reader.cpp src/media/movie.cpp src/media/sound.cpp src/media/media_api.cpp)
target_include_directories(okmedia PUBLIC "${CMAKE_SOURCE_DIR}/../include")
target_link_libraries(okmedia PUBLIC okcore SDL3::SDL3)
if(MSVC)
    target_compile_options(okmedia PRIVATE /W4)
endif()

# ---- the decompiled kernel on gpu11 (P3 slice 5) --------------------------------------------------
# All of src/kernel compiled with this toolchain, unchanged:
# - kernel_gpu11 / flower_kernel_gpu11 use synthetic "OKSH" shader tags generated purely from source
#   (port/cmake/gpu11_blobmap.cmake) so the shipped SDL_GPU flower_kernel.dll contains 0 original DXBC
#   shader bytes and builds without orig/flower_kernel.dll.
# - kernel_d3d11 / flower_kernel_d3d11 (the real D3D11 WARP reference) use the extracted DXBC blobs
#   in build/gen when present.
set(OK_KERNEL_ROOT "${CMAKE_SOURCE_DIR}/..")
set(OK_KERNEL_GEN "${OK_KERNEL_ROOT}/build/gen")
set(OK_KERNEL_TAGS "${CMAKE_BINARY_DIR}/gen/kernel_tags")
ok_gpu11_tag_headers("${OK_KERNEL_TAGS}" "${OK_KERNEL_ROOT}/config/blobs.json")
set(OK_HAS_ORIG_DXBC FALSE)
if(EXISTS "${OK_KERNEL_GEN}/kernel/hx/GXPacket_VS_0.inc")
    set(OK_HAS_ORIG_DXBC TRUE)
endif()
if(WIN32)
    file(GLOB_RECURSE OK_KERNEL_SOURCES CONFIGURE_DEPENDS "${OK_KERNEL_ROOT}/src/kernel/*.cpp")
    function(ok_kernel_library name gen_dir)
        set(type STATIC)
        if(ARGC GREATER 2)
            set(type ${ARGV2})
        endif()
        add_library(${name} ${type} ${OK_KERNEL_SOURCES})
        # The sources were written for VS2015 (C++14, permissive): keep that dialect, no warnings (decompiled code).
        set_target_properties(${name} PROPERTIES CXX_STANDARD 17 CXX_STANDARD_REQUIRED ON)
        target_compile_definitions(${name} PUBLIC NDEBUG _WINDOWS UNICODE _UNICODE FLOWER_KERNEL_BUILD)
        target_include_directories(${name} PUBLIC "${OK_KERNEL_ROOT}/include" PRIVATE "${gen_dir}")
        target_compile_options(${name} PUBLIC /permissive /EHsc /GR PRIVATE /W0)
    endfunction()
    # The Windows input the kernel imports: DirectInput (keyboard/mouse) and XInput (pads; on Linux the PE loader answers it). The
    # Windows input the decompiled ControllerManager still uses (N1 replaces it with SDL input).
    add_library(kernel_platform INTERFACE)
    target_link_libraries(kernel_platform INTERFACE dinput8 dxguid xinput)

    # Always build the source-only SDL_GPU kernel (0 original code functions, 0 original DXBC shader bytes).
    ok_kernel_library(kernel_gpu11 "${OK_KERNEL_TAGS}")
    target_include_directories(kernel_gpu11 BEFORE PUBLIC src/gpu11/compat)
    target_link_libraries(kernel_gpu11 PUBLIC kernel_platform gpu11)

    ok_kernel_library(flower_kernel_gpu11 "${OK_KERNEL_TAGS}" SHARED)
    set_target_properties(flower_kernel_gpu11 PROPERTIES OUTPUT_NAME flower_kernel
        RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/p4/gpu11
        ARCHIVE_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/p4/gpu11
        PDB_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/p4/gpu11)
    target_include_directories(flower_kernel_gpu11 BEFORE PRIVATE src/gpu11/compat)
    target_link_libraries(flower_kernel_gpu11 PRIVATE kernel_platform gpu11)
    # The original export names of the functions whose signatures use D3D11/DXGI types (gpu11:: classes here), as
    # aliases; generated by tools/p4abi.py --write-def. gpu11's interfaces have the SDK's vtable slots (gpu11.h).
    target_sources(flower_kernel_gpu11 PRIVATE src/kernelport/flower_kernel_gpu11.def)
    # Our own sound, movies and file reading; main.dll asks for them with OkMediaGetApi (include/openkami/MediaApi.h).
    target_link_libraries(flower_kernel_gpu11 PRIVATE okmedia)
    target_link_options(flower_kernel_gpu11 PRIVATE /INCLUDE:OkMediaGetApi)
    add_custom_command(TARGET flower_kernel_gpu11 POST_BUILD
        COMMAND ${CMAKE_COMMAND} -E copy_if_different $<TARGET_FILE:SDL3::SDL3> ${CMAKE_BINARY_DIR}/p4/gpu11)

    add_executable(kernelcheck_gpu11 src/kernelcheck/main.cpp)
    set_target_properties(kernelcheck_gpu11 PROPERTIES CXX_STANDARD 17 CXX_STANDARD_REQUIRED ON)
    target_compile_definitions(kernelcheck_gpu11 PRIVATE OK_KERNEL_GPU11)
    target_link_libraries(kernelcheck_gpu11 PRIVATE kernel_gpu11 SDL3::SDL3 dbghelp)
    add_custom_command(TARGET kernelcheck_gpu11 POST_BUILD
        COMMAND ${CMAKE_COMMAND} -E copy_if_different $<TARGET_FILE:SDL3::SDL3> $<TARGET_FILE_DIR:kernelcheck_gpu11>)

    # Real D3D11 WARP control kernel + reference comparison tests (only when user's DXBC blobs exist in build/gen).
    if(OK_HAS_ORIG_DXBC)
        ok_kernel_library(kernel_d3d11 "${OK_KERNEL_GEN}")
        target_link_libraries(kernel_d3d11 PUBLIC kernel_platform d3d11 dxgi)

        ok_kernel_library(flower_kernel_d3d11 "${OK_KERNEL_GEN}" SHARED)
        set_target_properties(flower_kernel_d3d11 PROPERTIES OUTPUT_NAME flower_kernel
            RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/p4/d3d11
            ARCHIVE_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/p4/d3d11
            PDB_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/p4/d3d11)
        target_link_libraries(flower_kernel_d3d11 PRIVATE kernel_platform d3d11 dxgi)
        add_custom_command(TARGET flower_kernel_d3d11 POST_BUILD
            COMMAND ${CMAKE_COMMAND} -E copy_if_different $<TARGET_FILE:SDL3::SDL3> ${CMAKE_BINARY_DIR}/p4/d3d11)

        add_executable(kernelcheck_d3d11 src/kernelcheck/main.cpp)
        set_target_properties(kernelcheck_d3d11 PROPERTIES CXX_STANDARD 17 CXX_STANDARD_REQUIRED ON)
        target_link_libraries(kernelcheck_d3d11 PRIVATE kernel_d3d11 SDL3::SDL3 dbghelp)
        add_custom_command(TARGET kernelcheck_d3d11 POST_BUILD
            COMMAND ${CMAKE_COMMAND} -E copy_if_different $<TARGET_FILE:SDL3::SDL3> $<TARGET_FILE_DIR:kernelcheck_d3d11>)

        set(OK_KERNEL_REF "${CMAKE_BINARY_DIR}/kernelcheck_ref.bin")
        add_test(NAME kernelcheck_reference COMMAND kernelcheck_d3d11 --out ${OK_KERNEL_REF})
        set_tests_properties(kernelcheck_reference PROPERTIES FIXTURES_SETUP kernel_reference)
        # Tolerance 2 levels: the kernel samples its textures bilinearly (Context::StagePS::flushShaderResources), and the
        # GPU's filter-weight precision differs from WARP's (D3D11 only requires 8 fractional bits); everything else is
        # within 1.
        add_test(NAME kernelcheck COMMAND kernelcheck_gpu11 --out ${CMAKE_BINARY_DIR}/kernelcheck_gpu11.bin
                                          --compare ${OK_KERNEL_REF} --tolerance 2)
        set_tests_properties(kernelcheck PROPERTIES FIXTURES_REQUIRED kernel_reference SKIP_RETURN_CODE 77)
        # P3: verify the same GXPacket frames on SDL_GPU's Vulkan backend against the D3D11 WARP reference too.
        add_test(NAME kernelcheck_vulkan COMMAND kernelcheck_gpu11 --driver vulkan
                                                 --out ${CMAKE_BINARY_DIR}/kernelcheck_vulkan.bin
                                                 --compare ${OK_KERNEL_REF} --tolerance 2)
        set_tests_properties(kernelcheck_vulkan PROPERTIES FIXTURES_REQUIRED kernel_reference SKIP_RETURN_CODE 77)
        # P4: the same frames into a plain Win32 window (as main.dll creates it; gpu11 has SDL wrap the foreign HWND), with
        # gpu11's GPU11_SCREENSHOT back-buffer capture checked against the kernel's own readback of the same frames.
        add_test(NAME kernelcheck_win32 COMMAND kernelcheck_gpu11 --win32 --compare ${OK_KERNEL_REF} --tolerance 2
                                                --check-screenshots ${CMAKE_BINARY_DIR}/kernelcheck_shot.png)
        set_tests_properties(kernelcheck_win32 PROPERTIES FIXTURES_REQUIRED kernel_reference SKIP_RETURN_CODE 77
            ENVIRONMENT "GPU11_SCREENSHOT=${CMAKE_BINARY_DIR}/kernelcheck_shot.png,1,2")
    endif()
endif()



# ---- tests --------------------------------------------------------------------------------------
add_executable(okcore_tests tests/test_core.cpp tests/test_adx.cpp tests/test_mixer.cpp tests/test_movie.cpp)
target_link_libraries(okcore_tests PRIVATE okcore)

add_executable(okmedia_tests tests/test_media.cpp tests/test_mixer.cpp tests/test_movie.cpp)
target_link_libraries(okmedia_tests PRIVATE okmedia)
if(WIN32)
    add_custom_command(TARGET okmedia_tests POST_BUILD
        COMMAND ${CMAKE_COMMAND} -E copy_if_different $<TARGET_FILE:SDL3::SDL3> $<TARGET_FILE_DIR:okmedia_tests>)
endif()

# ---- Stage N1 portable SDL3 native input backend (default ON on Linux, opt-in OFF on Windows) ---
set(OPENKAMI_SDL_INPUT_DEFAULT OFF)
if(NOT WIN32)
    set(OPENKAMI_SDL_INPUT_DEFAULT ON)
endif()
option(OPENKAMI_SDL_INPUT "Build portable SDL3 native input backend (Stage N1)" ${OPENKAMI_SDL_INPUT_DEFAULT})
if(OPENKAMI_SDL_INPUT)
    add_library(oksdl_input STATIC src/kernelport/sdl_input.cpp)
    target_include_directories(oksdl_input PUBLIC src "${CMAKE_SOURCE_DIR}/../include")
    target_link_libraries(oksdl_input PUBLIC SDL3::SDL3)
    if(MSVC)
        target_compile_options(oksdl_input PRIVATE /W4)
    endif()
    add_executable(sdl_input_tests tests/test_sdl_input.cpp)
    target_link_libraries(sdl_input_tests PRIVATE oksdl_input)
    if(WIN32)
        add_custom_command(TARGET sdl_input_tests POST_BUILD
            COMMAND ${CMAKE_COMMAND} -E copy_if_different $<TARGET_FILE:SDL3::SDL3> $<TARGET_FILE_DIR:sdl_input_tests>)
    endif()
    add_test(NAME sdl_input_tests COMMAND sdl_input_tests)
endif()

# ---- Stage N2 portable SDL3 native launcher (default ON on Linux, opt-in OFF on Windows) --------
set(OPENKAMI_NATIVE_LAUNCHER_DEFAULT OFF)
if(NOT WIN32)
    set(OPENKAMI_NATIVE_LAUNCHER_DEFAULT ON)
endif()
option(OPENKAMI_NATIVE_LAUNCHER "Build portable SDL3 native launcher (Stage N2)" ${OPENKAMI_NATIVE_LAUNCHER_DEFAULT})
if(OPENKAMI_NATIVE_LAUNCHER)
    add_library(oklauncher_sdl STATIC src/launcher/launcher_sdl.cpp)
    target_include_directories(oklauncher_sdl PUBLIC src)
    target_link_libraries(oklauncher_sdl PUBLIC SDL3::SDL3)
    if(MSVC)
        target_compile_options(oklauncher_sdl PRIVATE /W4)
    endif()
    add_executable(native_launcher_tests tests/test_native_launcher.cpp)
    target_link_libraries(native_launcher_tests PRIVATE oklauncher_sdl)
    if(WIN32)
        add_custom_command(TARGET native_launcher_tests POST_BUILD
            COMMAND ${CMAKE_COMMAND} -E copy_if_different $<TARGET_FILE:SDL3::SDL3> $<TARGET_FILE_DIR:native_launcher_tests>)
    endif()
    add_test(NAME native_launcher_tests COMMAND native_launcher_tests)
endif()
add_test(NAME okcore_tests COMMAND okcore_tests)
add_test(NAME okmedia_tests COMMAND okmedia_tests)
add_test(NAME okview_headless COMMAND okview --frames 10 --screenshot ${CMAKE_BINARY_DIR}/okview_test.png)
if(WIN32)
    # Needs the original shaders extracted from the user's kernel (tools/dxbc_dump.py -> build/shaders); skipped otherwise.
    add_test(NAME gxcheck COMMAND gxcheck --shaders ${CMAKE_SOURCE_DIR}/../build/shaders --source ${CMAKE_SOURCE_DIR}/shaders/gx)
    set_tests_properties(gxcheck PROPERTIES SKIP_RETURN_CODE 77)
    # gpu11 vs D3D11 WARP on small scenes with the original shaders (same build/shaders requirement).
    add_test(NAME gpu11check COMMAND gpu11check --shaders ${CMAKE_SOURCE_DIR}/../build/shaders)
    set_tests_properties(gpu11check PROPERTIES SKIP_RETURN_CODE 77)
endif()
