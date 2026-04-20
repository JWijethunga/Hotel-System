from weasyprint import HTML

# Content for the README.md file
readme_content = """# Hotel Management System (C-based)

A lightweight, console-based Hotel Management System written in C. This application allows hotel staff to manage room bookings, handle guest check-ins/check-outs, and generate bills automatically.

## 🚀 Features

- **Room Check-In**: Register guest details (Name, ID, Stay Duration) and assign them to specific rooms.
- **Room Check-Out & Billing**: Automatically calculate the total bill based on room type and stay duration, and generate a professional text-based receipt.
- **Real-time Availability**: Quickly view which rooms are vacant, including their type and nightly rate.
- **Predefined Room Categories**: Supports Single (SGL), Double (DBL), and Triple (TPL) rooms with preset pricing.
- **Validation**: Prevents double-booking of occupied rooms and checking out of empty rooms.

## 🛠️ Tech Stack

- **Language**: C
- **Compiler**: GCC (or any standard C compiler)

## 📋 Menu Options

1. **Check-In**: Assign a guest to a room.
2. **Check-Out (Billing)**: Finalize stay and print the receipt.
3. **Room Availability**: Display all currently vacant rooms.
4. **POS (Coming Soon)**: Placeholder for adding extra charges like restaurant or spa services.
5. **Exit**: Securely close the application.
6. **Hotel Setup**: Administrative tool to configure room settings (planned feature).
