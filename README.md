# save-garage

Open-source **GTA VI Story Save Editor** aligned with **`NotHGM/save-garage` `v1.66.0`** (GPL-3.0). Edits story mode saves for **PS5**, **Xbox Series X|S**, and experimental **VIctory / Whiplash** builds with zero jailbreak required, 16 interface languages, standout garage vehicles, money/inventory adjustments, 2D/3D satellite teleport coordinates, 100% completion checklists, and cloud-save verification.

<p align="center">
<img width="512" height="512" alt="image" src="https://github.com/user-attachments/assets/8e112bba-b85a-4540-84a0-0e9a144b734b" />
<img width="2880" height="1800" alt="image" src="https://github.com/user-attachments/assets/e27f99b1-d011-4357-b3c2-bef136369770" />


## Story Save Editing, Garages, and 3D Teleport Maps
- **Safe backup-first editing**: inspects save headers, currency balances, and vehicle recipes before writing checksummed output files inside [`checksum.cpp`](files/src/checksum.cpp).
- **Standout garage slots**: models garage container IDs, vehicle hashes, and 3D teleport coordinates inside [`garage_slots.cpp`](files/src/garage_slots.cpp) and [`save_schema.hpp`](files/include/save_schema.hpp).

<p align="center">
<img width="576" height="360" alt="image" src="https://github.com/user-attachments/assets/dafb9c40-9bf6-4a55-8468-d0afe449d1b6" />

## C++20 Save Header Checksum and Vehicle Slot Inspector
1. Build the C++20 save verification utility locally via `cmake -S files -B build && cmake --build build`.
2. Always work on a backup copy of your story save slot before transferring back to console or PC.

<img width="310" height="163" alt="image" src="https://github.com/user-attachments/assets/3cae0032-083c-4573-96f1-d3791beb3558" />
