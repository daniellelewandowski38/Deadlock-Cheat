// Deadlock (v2.5.8) — DirectX 11/12 External Overlay Configuration (build 4f372293)
#include <cstdint>

namespace OverlayProfile {
    constexpr const char* kProjectName = "Deadlock";
    constexpr const char* kVersion     = "v2.5.8";
    constexpr uint32_t    kBuildSalt   = 0x4f372293;

    struct VisualSettings {
        bool     enableBoxEsp      = true;
        bool     enableSkeleton    = true;
        bool     enableLootFilter  = true;
        bool     streamProofWindow = true;
        float    maxRenderDistM    = 379.0f;
        uint32_t targetRefreshHz   = 144;
    };
}
