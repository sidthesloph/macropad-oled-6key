# OLED 6-Key Macropad with Volume Knob & Dual OLEDs

This project is a custom 6-key macropad with:

- Hot-swappable mechanical switches
- A clickable **volume encoder**
- Multiple **Vial-configurable layers**
- Dual **128×64 OLED displays**
- A separate **ESP32** driving animated GIF-style graphics on the screens

It’s designed to be easy to customize:
- **Keys & layers** are edited live in [Vial](https://vial.rocks).
- **Screen animations** are changed by flashing a simple Arduino sketch to the ESP32.

All build, usage, and customization instructions are in:

`docs/MACROPAD_INSTRUCTIONS.md`

---

## Repository Structure

```text
.
├─ README.md
├─ firmware_keyboard/
│  └─ 3by2_vial.hex              # Keyboard firmware (Vial/QMK)
├─ firmware_oled/
│  └─ macropad_oled_animation.ino # ESP32 + OLED animation code
├─ hardware/
│  ├─ BBBBASEE_v3.stl            # Base
│  ├─ LLLLIDDD.stl               # Lid/top
│  ├─ ringgg.stl                 # Encoder knob ring / accent piece
│  └─ macro_wiring_diagram.png   # Wiring diagram for macropad + ESP32 + OLEDs
└─ docs/
   ├─ MACROPAD_INSTRUCTIONS.md   # Full user instructions (Vial, macros, layers, OLED)
   └─ IMG_7840.jpeg              # Assembled macropad photo
