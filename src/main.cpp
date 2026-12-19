#include <Geode/Geode.hpp>

using namespace geode::prelude;

// Initial project check: pause-menu UI and audio resynchronization will be
// implemented after verifying the exact Geometry Dash 2.2081 audio APIs.
$on_mod(Loaded) {
    log::info("Button Music Fix loaded.");
}
