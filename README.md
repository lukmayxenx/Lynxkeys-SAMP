# LynxKeys
ปลั๊กอินสำหรับเซิร์ฟเวอร์ SA-MP ที่เพิ่มความสามารถในการทำงานกับปุ่มทั้งหมดบนคีย์บอร์ด

![LynxKeys](https://img.shields.io/badge/LynxKeys-v4.0-ff69b4)
![SA-MP](https://img.shields.io/badge/SA--MP-plugin-orange)
![C++](https://img.shields.io/badge/C++-17-00599C?logo=cplusplus&logoColor=white)
![CMake](https://img.shields.io/badge/CMake-3.11+-064F8C?logo=cmake&logoColor=white)
![Platform](https://img.shields.io/badge/platform-Linux%20%7C%20Windows-00AAFF)

![Stars](https://img.shields.io/github/stars/lukmayxenx/Lynxkeys-SAMP?style=flat&color=yellow)
![Forks](https://img.shields.io/github/forks/lukmayxenx/Lynxkeys-SAMP?color=blue)
![Issues](https://img.shields.io/github/issues/lukmayxenx/Lynxkeys-SAMP?color=red)
![Last commit](https://img.shields.io/github/last-commit/lukmayxenx/Lynxkeys-SAMP?color=purple)
![License](https://img.shields.io/github/license/lukmayxenx/Lynxkeys-SAMP?color=green)


เอ็งสามารถดักจับปุ่มใดก็ได้ผ่าน callback ตามตัวอย่างนี้:
```pawn
#include <lynxkeys>

public OnPlayerPressKey(playerid, key, lastkey)
{
  if(key == LNX_J || key == LNX_LSHIFT) // สำหรับการกดปุ่มเดี่ยว
  {
    new keyCode[144];
    format(keyCode, sizeof(keyCode), "คุณเพิ่งกดปุ่ม J หรือปุ่ม Left Shift! ปุ่ม: %d", key);
    SendClientMessage(playerid, -1, keyCode);
  }
  else if(key == LNX_W && lastkey == LNX_LSHIFT) // สำหรับการกดปุ่มผสม
  {
    SendClientMessage(playerid, -1, "ตรวจพบการกดปุ่ม Shift + W พร้อมกัน!");
  }

  return 1;
}
```

เอ็งดูชื่อ define ของปุ่มทั้งหมดได้ในไฟล์ `lynxkeys.inc`

# วิธีบิ้ว Linux:
```bash
mkdir build && cd build
cmake -DCMAKE_BUILD_TYPE=Release ..
make
```

<h1 align="center">ผู้ร่วมพัฒนา-แก้ไข</h1>

<p align="center">
  <a href="https://github.com/lukmayxenx">
    <img src="https://wsrv.nl/?url=https://github.com/lukmayxenx.png&w=100&h=100&fit=cover&mask=circle" width="100" alt="lukmayxenx"/>
  </a>
  &nbsp;&nbsp;
  <a href="https://github.com/bxnzx">
    <img src="https://wsrv.nl/?url=https://github.com/bxnzx.png&w=100&h=100&fit=cover&mask=circle" width="100" alt="bxnzx"/>
  </a>
</p>
