# save-garage

Open-source **GTA VI Story Save Editor** aligned with **`NotHGM/save-garage` `v1.66.0`** (GPL-3.0). Edits story mode saves for **PS5**, **Xbox Series X|S**, and experimental **VIctory / Whiplash** builds with zero jailbreak required, 16 interface languages, standout garage vehicles, money/inventory adjustments, 2D/3D satellite teleport coordinates, 100% completion checklists, and cloud-save verification.

<p align="center">
<img width="1024" height="576" alt="image" src="https://github.com/user-attachments/assets/b64b6205-5b91-4e87-82d5-b3b190f52090" />

<img width="1200" height="630" alt="image" src="https://github.com/user-attachments/assets/efdeb505-b39d-4290-ab2c-7416081b48d7" />




## Story Save Editing, Garages, and 3D Teleport Maps
- **Safe backup-first editing**: inspects save headers, currency balances, and vehicle recipes before writing checksummed output files inside [`checksum.cpp`](files/src/checksum.cpp).
- **Standout garage slots**: models garage container IDs, vehicle hashes, and 3D teleport coordinates inside [`garage_slots.cpp`](files/src/garage_slots.cpp) and [`save_schema.hpp`](files/include/save_schema.hpp).

<p align="center">
<img width="1920" height="1080" alt="image" src="https://github.com/user-attachments/assets/82ff3ca1-66a6-41f7-ab78-287d5071bf17" />


## C++20 Save Header Checksum and Vehicle Slot Inspector
1. Build the C++20 save verification utility locally via `cmake -S files -B build && cmake --build build`.
2. Always work on a backup copy of your story save slot before transferring back to console or PC.

<img width="739" height="415" alt="image" src="https://github.com/user-attachments/assets/3018337c-c947-47fa-9e93-c37ce787f484" />
