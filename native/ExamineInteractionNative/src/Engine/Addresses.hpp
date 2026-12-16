#pragma once

#include <RED4ext/Relocation.hpp>

#include <array>
#include <cstddef>
#include <cstdint>

namespace ExamineInteractionNative::Addresses
{
// Loot bridge addresses and context offsets verified against the 2.51 executable.
inline constexpr bool LootHooksVerified = true;
// Function IDs resolved by RED4ext; byte guards below validated against 2.51.
// 2.51 executable SHA-256: D9E567071CF23B4D7BA2CC6C2E9C2333DA43292ABA3A5A5405C4752B90D299B2
inline constexpr uint32_t DepthOfFieldSeparable = 2839290562u;
inline constexpr uint32_t CombinedBlurs = 2519343054u;
inline constexpr uint32_t BuildLootChoice = 2024872126u;
inline constexpr uint32_t ProcessPublishRequest = 887889579u;
inline constexpr uint32_t ReleaseInteractionReference = 2816742918u;
inline constexpr uint32_t FreeInteraction = 2224166153u;
inline constexpr uint32_t PublishInteractionEvent = 75584799u;

inline constexpr ptrdiff_t InteractionHotspotEntityIDOffset = 0x08;
inline constexpr ptrdiff_t InteractionHotspotSelfHandleOffset = 0x30;
inline constexpr ptrdiff_t InteractionLayerSelfHandleOffset = 0x08;
inline constexpr ptrdiff_t InteractionActivatorSelfHandleOffset = 0x20;

inline constexpr ptrdiff_t RenderStateOffset = 0x18;
inline constexpr ptrdiff_t RenderFeatureBitsOffset = 0x25B0;
inline constexpr ptrdiff_t DofIntensityOffset = 0x24B0;
inline constexpr ptrdiff_t DofNearBlurOffset = 0x24B4;
inline constexpr ptrdiff_t DofNearFocusOffset = 0x24B8;
inline constexpr ptrdiff_t DofFarBlurOffset = 0x24BC;
inline constexpr ptrdiff_t DofFarFocusOffset = 0x24C0;
inline constexpr ptrdiff_t DofUseNearPlaneOffset = 0x24C4;
inline constexpr ptrdiff_t DofUseFarPlaneOffset = 0x24C5;
inline constexpr uint32_t DofSeparableFeatureBit = 5;
inline constexpr uint32_t CombinedDofFeatureBit = 17;

inline constexpr std::array<uint8_t, 24> DepthOfFieldSeparableSignature = {
    0x40, 0x55, 0x41, 0x54, 0x41, 0x56, 0x48, 0x8D, 0x6C, 0x24, 0xE0, 0x48,
    0x81, 0xEC, 0x20, 0x01, 0x00, 0x00, 0xF6, 0x42, 0x30, 0x01, 0x4C, 0x8B,
};
inline constexpr std::array<uint8_t, 24> CombinedBlursSignature = {
    0x48, 0x8B, 0xC4, 0x48, 0x89, 0x50, 0x10, 0x55, 0x48, 0x8D, 0xA8, 0x38,
    0xFA, 0xFF, 0xFF, 0x48, 0x81, 0xEC, 0xC0, 0x06, 0x00, 0x00, 0x48, 0x89,
};
inline constexpr std::array<uint8_t, 24> BuildLootChoiceSignature = {
    0x48, 0x89, 0x5C, 0x24, 0x08, 0x48, 0x89, 0x74, 0x24, 0x10, 0x48, 0x89,
    0x7C, 0x24, 0x18, 0x55, 0x41, 0x56, 0x41, 0x57, 0x48, 0x8B, 0xEC, 0x48,
};
inline constexpr std::array<uint8_t, 24> ProcessPublishRequestSignature = {
    0x40, 0x55, 0x53, 0x48, 0x8D, 0x6C, 0x24, 0xB8, 0x48, 0x81, 0xEC, 0x48,
    0x01, 0x00, 0x00, 0x48, 0x8B, 0x42, 0x38, 0x0F, 0x57, 0xC0, 0x48, 0x89,
};
inline constexpr std::array<uint8_t, 24> ReleaseInteractionReferenceSignature = {
    0x40, 0x53, 0x48, 0x83, 0xEC, 0x20, 0x48, 0x8B, 0x51, 0x08, 0x48, 0x8B,
    0xD9, 0x48, 0x85, 0xD2, 0x74, 0x41, 0xB9, 0xFF, 0xFF, 0xFF, 0xFF, 0x8B,
};
inline constexpr std::array<uint8_t, 24> FreeInteractionSignature = {
    0x48, 0x83, 0xEC, 0x38, 0x4C, 0x8B, 0xC9, 0x48, 0x89, 0x4C, 0x24, 0x20,
    0x48, 0x8B, 0x0D, 0x4D, 0x8C, 0x24, 0x03, 0x49, 0x8B, 0xC1, 0x48, 0x83,
};
inline constexpr std::array<uint8_t, 24> PublishInteractionEventSignature = {
    0x4C, 0x8B, 0xDC, 0x49, 0x89, 0x5B, 0x08, 0x49, 0x89, 0x6B, 0x10, 0x49,
    0x89, 0x73, 0x18, 0x49, 0x89, 0x7B, 0x20, 0x41, 0x54, 0x41, 0x56, 0x41,
};

inline constexpr uint32_t WorldNodeInstanceSetVisibility = 2290487415u;
inline constexpr uint32_t MeshVisibilityChanged = 912659442u;
// OnAttach, OnDetach pairs. 2.51 inlines the common node lifecycle entry points.
inline constexpr std::array<uint32_t, 8> WorldNodeCallbacks = {
    2616137065u, 2572293469u, // Mesh (also static and instanced destructible)
    2164529402u, 2113607918u, // Instanced mesh
    3810137747u, 3763934855u, // Foliage
    3548517985u, 3503101525u, // Entity
};

inline constexpr ptrdiff_t WorldNodeDefinitionOffset = 0x60;
inline constexpr ptrdiff_t MeshRenderProxyOffset = 0xC8;
}
