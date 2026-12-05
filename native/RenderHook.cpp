#include <iostream>
#include <vector>

namespace JennyLegacy {
    class RenderHook {
    public:
        void Initialize() {
            std::cout << "[RenderHook] Initializing legacy texture support..." << std::endl;
        }
    };
}
