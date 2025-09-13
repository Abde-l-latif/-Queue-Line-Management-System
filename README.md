🎟 Queue Line Management System

A C++ class for simulating a ticket queue system. Each client takes a numbered ticket, waits in line, and is served based on arrival order. Useful for learning OOP, queues, and struct usage in C++.

✨ Features

🎫 Ticket Issuing with prefix and timestamp

⏳ Estimated Serving Time for each client

📊 Queue Info (total tickets, served clients, waiting clients)

🖨 Ticket Printing (summary or full details)

✅ Serve Next Client (FIFO order)

📂 Project Structure
├── cls_queue_line.h   # Ticket Queue Line implementation
├── cls_date.h         # Date/Time helper class (required)
└── main.cpp           # Example usage (to be added)

🏗 Class Overview
🔹 cls_queue_line

Represents a single queue line (e.g., "A", "B", "C").

📌 Private Members

s_ticket struct → holds ticket details: prefix, date, waiting clients, serve time.

_prefix → Line identifier (e.g., "A").

_serving_time → Average serving time per client (minutes).

_list → Queue of issued tickets.

_total_tickets → Count of all issued tickets.

ticket_number → Incremental ticket number.

_served_client → Count of clients already served.

📌 Public Methods

cls_queue_line(string prefix, short serving_time) → constructor.

issue_ticket() → generate a new ticket with prefix + number.

print_prefix_tickets() → print all tickets by prefix only.

print_info() → print queue statistics.

print_tickets() → print full ticket details.

serve_next_client() → remove next client from queue.

🚀 Example Usage
#include <iostream>
#include "cls_queue_line.h"

using namespace std;

int main() {
    // Create queue line "A" with 5 minutes average service time
    cls_queue_line lineA("A", 5);

    // Issue some tickets
    lineA.issue_ticket();
    lineA.issue_ticket();
    lineA.issue_ticket();

    // Print queue info
    lineA.print_info();

    // Print only ticket prefixes
    lineA.print_prefix_tickets();

    // Print full ticket details
    lineA.print_tickets();

    // Serve one client
    lineA.serve_next_client();

    // Print updated info
    lineA.print_info();

    return 0;
}

📌 Sample Output
---------------------------------
         Queue Info
---------------------------------
   Prefix          = A
   Total Tickets   = 3
   Served clients  = 0
   Waiting clients = 3

Tickets   : A1 => A2 => A3

-------------------------------
     --- Tickets ---
-------------------------------
           A1
    2025-09-13 - 21:30:00
    Waiting clients  = 0
    Serve time in 0
          Minutes
-------------------------------
           A2
    2025-09-13 - 21:30:05
    Waiting clients  = 1
    Serve time in 5
          Minutes
-------------------------------
           A3
    2025-09-13 - 21:30:10
    Waiting clients  = 2
    Serve time in 10
          Minutes

🛠 Compilation
g++ main.cpp -o queue_line
./queue_line

🎯 Learning Goals

Practicing STL queue usage

Applying OOP with structs and classes

Implementing real-world simulation systems in C++
