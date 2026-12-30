#ifndef CHROME_PLUS_SRC_MOUSEGESTURE_H_
#define CHROME_PLUS_SRC_MOUSEGESTURE_H_

// Registers the right-button mouse gesture handlers. Call before
// InstallInputHooks() so they see input before Chrome does.
void MouseGesture();

// Whether a right-button gesture owns the right button right now. Letting
// `wheel_tab_when_press_rbutton` ask here keeps it working even though the
// gesture handler swallowed the button-down message.
bool IsMouseGestureHeld();

// A wheel tab switch while the right button is held took over that press:
// cancel the gesture and swallow its release, so no page menu opens.
void CancelMouseGestureForWheel();

#endif  // CHROME_PLUS_SRC_MOUSEGESTURE_H_
