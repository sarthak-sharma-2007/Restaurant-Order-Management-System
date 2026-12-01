# Restaurant Order Management System

A simple console-based **Restaurant Order Management System** written in C using a **singly linked list queue (FIFO)**. Orders are automatically assigned sequential order numbers starting from `1001` and served in First-In, First-Out order.

**Author:** Sarthak Sharma

---

## Features

- **Register New Order (`add_new_order`):** Adds a new order to the rear of the queue with auto-incremented order numbers starting at `1001` and displays the current waiting list.
- **Serve / Mark Order Ready (`order_ready`):** Removes and announces the earliest order from the front of the queue, then displays the remaining queue.
- **Display Order Queue (`order_queue`):** Prints all active orders currently waiting from front to rear.
- **Interactive Menu (`main`):** Continuous loop allowing staff to register orders, serve orders, view the queue, or exit.

---

## Data Structure & Key Functions

- **`struct node`:** Represents an order node containing `data` (order number) and `next` (pointer to the next order).
- **`front` & `rear`:** Queue pointers initialized to `NULL`; `count` starts at `1001`.
- **`void add_new_order(int order_no)`:** Allocates a new node dynamically and appends it to the queue.
- **`void order_ready()`:** Dequeues the front order, frees its memory, and updates `front` (and `rear` if the queue becomes empty).
- **`void order_queue()`:** Traverses and prints all order numbers currently in the queue.

---

## Compilation and Execution

### Using GCC (Linux / macOS / MinGW on Windows)

1. Save the source code in a file named `restaurant_queue.c`.
2. Compile the program:
   ```bash
   gcc restaurant_queue.c -o restaurant_queue

