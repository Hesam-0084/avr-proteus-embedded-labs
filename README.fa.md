<div align="right" dir="rtl">

[English](./README.md) | **فارسی**

# مجموعه آزمایشگاه‌های ریزپردازنده AVR (CodeVision) و مدار منطقی در Proteus

مجموعه‌ای مرتب و دسته‌بندی‌شده از پروژه‌های **میکروکنترلر ATmega16** با **CodeVisionAVR (زبان C)** که هر کدام دقیقاً کنار **فایل شبیه‌سازی Proteus (`.pdsprj`)** متناظر خود قرار گرفته‌اند، به همراه مدارهای **طراحی دیجیتال و مدار منطقی** در پروتئوس.

## ۱. پروژه‌های همگام‌سازی‌شده AVR (کد C + فایل Proteus)

در پوشه `Microprocessor-AVR-CodeVision/` هر آزمایش شامل کد C و شماتیک پروتئوسِ متناظرش در یک پوشه مشترک است:

| پوشه | کد CodeVisionAVR | فایل Proteus | توضیح پروژه |
|---|---|---|---|
| `01-Button-LED/` | `AZ1.c` | `AZ1.pdsprj` | کنترل LED روی `PC0` با کلید ورودی روی `PB0` |
| `02-Single-7Segment-Counter/` | `AZ2.c` | `AZ2.pdsprj` | شمارنده تک‌رقمی `0` تا `9` روی سون‌سگمنت کاتد مشترک (`PORTC`) |
| `03-Digital-Clock-6Digit-7Segment/` | `AZ3.c` | `AZ3.pdsprj` | ساعت دیجیتال ۶ رقمی (`HH:MM:SS`) با مالتی‌پلکسینگ سون‌سگمنت |
| `04-Keypad-4x3-LCD-4bit/` | `AZ5.c` | `AZ5.pdsprj` | درایور ۴ بیتی LCD کاراکتری ۱۶×۲ + اسکن کی‌پد ۴×۳ با حذف نویز (Debounce) |
| `05-UpDown-Counter-2Digit-0-99/` | `Tamrin1.c` | `Tamrin1(AZ).pdsprj` | شمارنده بالاشمار/پایین‌شمار ۲ رقمی (`00–99`) روی سون‌سگمنت |
| `06-UpDown-Counter-4Digit-0-9999/` | `Tamrin2.c` | `Tamrin2(AZ RIZ).pdsprj` | شمارنده بالاشمار/پایین‌شمار ۴ رقمی (`0000–9999`) روی سون‌سگمنت |

## ۲. مدارهای منطقی در Proteus (`Digital-Logic-Proteus/`)

- **`Adders/`**: مدارهای نیم‌جمع‌کننده (`Half Adder`) و تمام‌جمع‌کننده ۴ بیتی (`4bit_FA`)
- **`Combinational-Logic/`**: گیت‌های ترکیبی (AND-OR، NAND-NAND، NOR-NOR، OR-AND)، بافر سه‌حالته، دیکدر و مالتی‌پلکسر ۴ به ۱
- **`Exercises-and-Final/`**: تمرین‌های آزمایشگاهی و پروژه نهایی (`EX3`, `EX4`, `Tamrin-1`, `Tamrin-3`, `Final`)

## نحوه اجرا
۱. فایل `.c` را در **CodeVisionAVR** (برای میکروکنترلر `ATmega16`) کامپایل کنید تا فایل `.hex` ساخته شود.
۲. فایل `.pdsprj` همان پوشه را در **Proteus** باز کنید، فایل `.hex` را روی آی‌سی `ATmega16` بارگذاری کنید و شبیه‌سازی را اجرا نمایید.

</div>
