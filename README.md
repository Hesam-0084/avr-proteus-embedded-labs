<div align="right">

**English** | [فارسی](./README.fa.md)

</div>

# AVR Microprocessor (CodeVisionAVR) & Proteus Digital Logic Labs

A cleanly organized collection of **ATmega16 Microprocessor** labs written in **CodeVisionAVR C** paired directly with their **synced Proteus (`.pdsprj`) schematics** using identical filenames, alongside **Digital Logic Design** Proteus simulations.

## 1. Synced ATmega16 CodeVisionAVR + Proteus Labs (`Microprocessor-AVR-CodeVision/`)

Each folder pairs the C firmware source with its exact matching Proteus schematic side by side:

| Folder | C Source (CodeVisionAVR) | Proteus Schematic | Description |
|---|---|---|---|
| `01-Button-LED/` | `button_led_control.c` | `button_led_control.pdsprj` | Digital input push-button (`PB0`) controlling an LED (`PC0`) |
| `02-Single-7Segment-Counter/` | `single_7seg_counter_0_9.c` | `single_7seg_counter_0_9.pdsprj` | Single-digit common-cathode 7-segment counter (`0–9`) on `PORTC` |
| `03-Digital-Clock-6Digit-7Segment/` | `digital_clock_6digit_7seg.c` | `digital_clock_6digit_7seg.pdsprj` | 6-digit multiplexed `HH:MM:SS` digital clock on 7-segment displays |
| `04-Keypad-4x3-LCD-4bit/` | `keypad_4x3_lcd_4bit.c` | `keypad_4x3_lcd_4bit.pdsprj` | Custom 4-bit 16×2 character LCD driver + 4×3 phone keypad scanner with debounce |
| `05-UpDown-Counter-2Digit-0-99/` | `updown_counter_2digit_0_99.c` | `updown_counter_2digit_0_99.pdsprj` | 2-digit multiplexed up/down counter (`00–99`) on 7-segment displays |
| `06-UpDown-Counter-4Digit-0-9999/` | `updown_counter_4digit_0_9999.c` | `updown_counter_4digit_0_9999.pdsprj` | 4-digit multiplexed up/down counter (`0000–9999`) on 7-segment displays |
| `07-Final-LCD-Keypad-7Seg-ShiftRegister/` | — | `final_lcd_keypad_7seg_74hc595.pdsprj` | Final integrated schematic combining 16×2 LCD (`LM016L`), 4×3 keypad, 3-digit 7-segment display, and `74HC595` shift register |

## 2. Digital Logic Proteus Circuits (`Digital-Logic-Proteus/`)

- **`Adders/`**
  - `half_adder.pdsprj`
  - `full_adder_4bit.pdsprj`
- **`Combinational-Logic/`**
  - `and_or_logic_circuit.pdsprj`
  - `nand_only_logic_circuit.pdsprj`
  - `or_and_logic_circuit.pdsprj`
  - `nor_only_logic_circuit.pdsprj`
  - `tri_state_buffer_74125_74126.pdsprj`
  - `decoder_with_or_gate.pdsprj`
  - `and3_not_combinational_circuit.pdsprj`
  - `multiplexer_4to1.pdsprj`
- **`Lab-Exercises/`**
  - `ex1_sop_and3_or3_circuit.pdsprj`
  - `ex1_and_or_not_circuit.pdsprj`
  - `ex3_nand_implementation_a.pdsprj`
  - `ex3_nand_implementation_b.pdsprj`
  - `ex3_or_and_implementation.pdsprj`
  - `ex3_multi_input_and_or_circuit.pdsprj`
  - `ex4_nor_only_implementation.pdsprj`
  - `final_exercise_xor_combinational.pdsprj`

## How to Run
1. Open the `.c` file in **CodeVisionAVR** (target: `ATmega16`) and build to generate the `.hex` file.
2. Open the matching `.pdsprj` file in **Proteus ISIS**, load the compiled `.hex` into the `ATmega16` microcontroller, and press **Play**.
