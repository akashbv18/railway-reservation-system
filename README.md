# Railway Reservation System (C)

A menu-driven C program demonstrating a four-member Git/GitHub collaboration workflow.

## Files

- `main.c` — menu, global data and integration of all functions
- `railway.h` — shared passenger structure, constants and function declarations
- `booking.c` — book a ticket
- `cancellation.c` — cancel a ticket
- `availability.c` — check seat availability
- `bookings.c` — view active bookings

## Compile

Using GCC:

```bash
gcc -Wall -Wextra -std=c11 main.c booking.c cancellation.c availability.c bookings.c -o railway
```

Run on Windows:

```bash
railway.exe
```

Run on Linux/macOS:

```bash
./railway
```

## Team contribution suggestion

| Member | File | Suggested branch |
|---|---|---|
| 1 | `booking.c` | `feature/book-ticket` |
| 2 | `cancellation.c` | `feature/cancel-ticket` |
| 3 | `availability.c` | `feature/check-seats` |
| 4 | `bookings.c` | `feature/view-bookings` |

Create `railway.h` and agree on its shared interface before members begin working. Integrate changes through pull requests into `main`.

## Note

This beginner-level version stores bookings in memory only. All data is lost when the program exits. Ticket IDs are generated from the booking record index, so this is a classroom demonstration rather than a production reservation system.
