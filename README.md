# 🚗 Smart Parking Slot Management System Using C

## 📌 Project Overview

The Smart Parking Slot Management System is a beginner-level C programming project that manages parking slot availability and automatically assigns incoming cars to the first available parking slot.

The system checks empty parking slots, assigns cars, updates parking status and handles situations when the parking area is full.

## 🎯 Features

- Displays all available parking slots.
- Automatically assigns incoming cars to empty slots.
- Assigns cars to the first available slot.
- Updates parking status after each allocation.
- Handles parking-full conditions.
- Displays the final parking status.

## 🛠️ Technologies Used

- C Programming
- Arrays
- Loops
- Conditional Statements
- Searching
- Basic Data Structures and Algorithms (DSA)

## 📥 Input Format

1. Enter the total number of parking slots.
2. Enter the parking status of each slot:
   - `0` – Empty slot
   - `1` – Occupied slot
3. Enter the number of incoming cars.

## 💻 Sample Input

```text
6
1 0 1 0 0 1
3
```

## 📤 Sample Output

```text
Available Slots: 2 4 5

Car 1 -> Slot 2
Car 2 -> Slot 4
Car 3 -> Slot 5

Final Parking Status:
1 1 1 1 1 1
```

## ⚙️ How It Works

1. The program reads the total parking capacity.
2. It stores the parking status in an array.
3. It identifies and displays available slots.
4. It reads the number of incoming cars.
5. It searches for the first empty slot for each car.
6. It updates the slot status after assigning a car.
7. If no empty slot is available, it displays a parking-full message.
8. Finally, it displays the updated parking status.

## ▶️ How to Compile and Run

Compile the program:

```bash
gcc parking.c -o parking
```

Run the program:

```bash
./parking
```

## 📚 Concepts Practiced

- Array traversal
- Searching techniques
- Nested loops
- Conditional statements
- Loop control using `break`
- Logical problem-solving

## 🚀 Future Enhancements

- Add vehicle exit functionality.
- Implement parking fee calculation.
- Store parking records using file handling.
- Add a menu-driven interface.
- Maintain vehicle entry and exit details.

## 👩‍💻 Author

**Ravali**

GitHub: [ravali-555](https://github.com/ravali-555)

---

⭐ This project was developed as part of my C Programming and Data Structures & Algorithms practice.
