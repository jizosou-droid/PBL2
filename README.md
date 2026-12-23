# Hotel Booking System

Ung dung demo C++11 quan ly booking, dich vu khach san, tai xe va cham soc khach hang. Hien tai giao dien la console; cac thu muc da duoc sap xep theo cac lop GUI, Models, Repositories, Services va Structure.

## Cau truc

```text
data/                 Du lieu TXT va hoa don demo
docs/                 Huong dan va tai lieu kien truc
src/GUI/              Giao dien console va menu ung dung
src/Models/           Entity va model nghiep vu
src/Repositories/     Luu tru/nap du lieu chat CSKH
src/Services/         Quy tac booking va nghiep vu chat CSKH
src/Structure/        NodeList va Queue
src/main.cpp          Diem khoi dong, cau hinh UTF-8
tests/                Vi tri danh cho test sau nay
```

## Build va chay

- Windows: chay `run_demo.bat`.
- MinGW thu cong: `g++ -std=c++11 -Wall -Wextra -pedantic -finput-charset=UTF-8 -fexec-charset=UTF-8 -Isrc -Isrc/Models -Isrc/Structure -Isrc/GUI -Isrc/Services -Isrc/Repositories src/main.cpp src/GUI/HotelSystem.cpp src/Models/*.cpp src/Services/*.cpp src/Repositories/*.cpp -o hotel_service_demo.exe`
- Make: `make`, sau do `make run`.

Chay chuong trinh tu thu muc goc de cac file trong `data/` duoc nap va luu dung cho.

Xem [huong dan demo](docs/README.txt) va [tai lieu kien truc](docs/ARCHITECTURE_3_LAYERS.md).
