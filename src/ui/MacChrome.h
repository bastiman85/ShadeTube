#pragma once
// macOS only (MacChrome.mm): the system's traffic lights on a window with a self-drawn title bar.
#ifdef __APPLE__
#include <gdk/gdk.h>

namespace st::ui::mac {

// The width (DIPs from the left edge) the traffic lights take, which the title bar leaves free.
inline constexpr float kTrafficLightsWidth = 78.f;

// Shows the close / minimize / zoom buttons over the top left of the window's content. False when the surface has no
// NSWindow (yet).
bool showTrafficLights(GdkSurface* surface);

} // namespace st::ui::mac
#endif
