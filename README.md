# OLED 6-Key Macropad with Volume Knob & Dual OLEDs

<p align="center">
  <img src="media/photos/macropad_photo.jpeg" alt="Assembled Macropad" width="520">
  <br/>
  <em>Custom 6-key macropad with dual OLEDs and volume knob</em>
</p>

This project is a custom 6-key macropad with:

- Hot-swappable mechanical switches
- A clickable **volume encoder**
- Multiple **Vial-configurable layers**
- Dual **128×64 OLED displays**
- A separate **ESP32** driving animated graphics on the screens

It is designed to be easy to customize:

- **Keys and layers** are edited live in **Vial**
- **Screen animations** are changed by flashing a simple Arduino sketch to the ESP32

Build files, firmware, wiring references, and media are organized directly in this repository.

---

## Repository Structure

```text
.
├─ README.md
├─ firmware/
│  ├─ blank_oled/
│  │  └─ blank_oled.ino
│  ├─ example_oled/
│  │  └─ example_oled.ino
│  └─ builds/
│     └─ 3by2_vial.hex
├─ mechanical/
│  ├─ case_bottom.stl
│  ├─ top_cover.stl
│  └─ volume_knob.stl
├─ docs/
│  ├─ macropad_instructions.txt
│  ├─ indiana_college_core.txt
│  ├─ bitmap_website.txt
│  └─ images/
│     └─ macro_wiring_diagram.png
├─ media/
│  ├─ photos/
│  │  └─ macropad_photo.jpeg
│  └─ videos/
│     ├─ example_video_1.mp4
│     └─ example_video_2.mp4
└─ tools/
   └─ repo_maintenance/
      └─ macropad_repo_audit.py
