<div align="right" dir="rtl">

[English](./README.md) | **فارسی**

# مجموعه آزمایشگاه‌های ریزپردازنده AVR (CodeVision) و مدار منطقی در Proteus

مجموعه‌ای مرتب و دسته‌بندی‌شده از پروژه‌های **میکروکنترلر ATmega16** با **CodeVisionAVR (زبان C)** که هر کدام با **نام یکسان و همگام‌سازی‌شده** دقیقاً کنار **فایل شبیه‌سازی Proteus (`.pdsprj`)** متناظر خود قرار گرفته‌اند، به همراه مدارهای **طراحی دیجیتال و مدار منطقی** در پروتئوس.

## ۱. پروژه‌های همگام‌سازی‌شده AVR (`Microprocessor-AVR-CodeVision/`)

در هر پوشه، کد C و فایل پروتئوس متناظر با نام یکسان کنار هم قرار دارند:

| پوشه | کد CodeVisionAVR | فایل Proteus | توضیح پروژه |
|---|---|---|---|
| `01-Button-LED/` | `button_led_control.c` | `button_led_control.pdsprj` | کنترل LED روی `PC0` با کلید ورودی روی `PB0` |
| `02-Single-7Segment-Counter/` | `single_7seg_counter_0_9.c` | `single_7seg_counter_0_9.pdsprj` | شمارنده تک‌رقمی `0` تا `9` روی سون‌سگمنت کاتد مشترک (`PORTC`) |
| `03-Digital-Clock-6Digit-7Segment/` | `digital_clock_6digit_7seg.c` | `digital_clock_6digit_7seg.pdsprj` | ساعت دیجیتال ۶ رقمی (`HH:MM:SS`) با مالتی‌پلکسینگ سون‌سگمنت |
| `04-Keypad-4x3-LCD-4bit/` | `keypad_4x3_lcd_4bit.c` | `keypad_4x3_lcd_4bit.pdsprj` | درایور ۴ بیتی LCD کاراکتری ۱۶×۲ + اسکن کی‌پد ۴×۳ با حذف نویز (Debounce) |
| `05-UpDown-Counter-2Digit-0-99/` | `updown_counter_2digit_0_99.c` | `updown_counter_2digit_0_99.pdsprj` | شمارنده بالاشمار/پایین‌شمار ۲ رقمی (`00–99`) روی سون‌سگمنت |
| `06-UpDown-Counter-4Digit-0-9999/` | `updown_counter_4digit_0_9999.c` | `updown_counter_4digit_0_9999.pdsprj` | شمارنده بالاشمار/پایین‌شمار ۴ رقمی (`0000–9999`) روی سون‌سگمنت |
| `07-Final-LCD-Keypad-7Seg-ShiftRegister/` | — | `final_lcd_keypad_7seg_74hc595.pdsprj` | شماتیک پروژه نهایی شامل LCD (`LM016L`)، کی‌پد، سون‌سگمنت ۳ رقمی و شیفت‌رجیستر `74HC595` |

## ۲. مدارهای منطقی در Proteus (`Digital-Logic-Proteus/`)

- **`Adders/`**: `half_adder.pdsprj` (نیم‌جمع‌کننده)، `full_adder_4bit.pdsprj` (تمام‌جمع‌کننده ۴ بیتی)
- **`Combinational-Logic/`**: مدارهای AND-OR، NAND-only، OR-AND، NOR-only، بافر سه‌حالته (`tri_state_buffer_74125_74126.pdsprj`)، دیکدر (`decoder_with_or_gate.pdsprj`)، مدار ترکیبی AND3/NOT و مالتی‌پلکسر ۴ به ۱ (`multiplexer_4to1.pdsprj`)
- **`Lab-Exercises/`**: تمرین‌های آزمایشگاهی (`ex1` تا `ex4` و تمرین نهایی XOR ترکیبی)

## نحوه اجرا
۱. فایل `.c` را در **CodeVisionAVR** (برای میکروکنترلر `ATmega16`) کامپایل کنید تا فایل `.hex` ساخته شود.
۲. فایل `.pdsprj` همنام آن در همان پوشه را در **Proteus** باز کنید، فایل `.hex` را روی آی‌سی `ATmega16` بارگذاری کنید و شبیه‌سازی را اجرا نمایید.

</div>
