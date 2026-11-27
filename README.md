# LynxKeys
ปลั๊กอินสำหรับเซิร์ฟเวอร์ SA-MP ที่เพิ่มความสามารถในการทำงานกับปุ่มทั้งหมดบนคีย์บอร์ด

เอ็งสามารถดักจับปุ่มใดก็ได้ผ่าน callback ตามตัวอย่างนี้:
```pawn
#include <lynxkeys>

public OnPlayerPressKey(playerid, key, lastkey)
{
  if(key == LNX_J || key == LNX_LSHIFT) // สำหรับการกดปุ่มเดี่ยว
  {
    new keyCode[144];
    format(keyCode, sizeof(keyCode), "You just pressed J or Left Shift key! Key code: %d", key);
    SendClientMessage(playerid, -1, keyCode);
  }
  else if(key == LNX_W && lastkey == LNX_LSHIFT) // สำหรับการกดปุ่มผสม
  {
    SendClientMessage(playerid, -1, "Shift + W combination detected!");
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

# ผู้ร่วมพัฒนา-แก้ไข

<table>
  <tr>
    <td align="center">
      <a href="https://github.com/lukmayxenx">
        <img src="https://github.com/lukmayxenx.png" width="100" alt="lukmayxenx"/><br/>
        <b>Mayz IDEA</b><br/>
        <sub>github.com/lukmayxenx</sub>
      </a>
    </td>
    <td align="center">
      <a href="https://github.com/bxnzx">
        <img src="https://github.com/bxnzx.png" width="100" alt="bxnzx"/><br/>
        <b>Benz IDEA</b><br/>
        <sub>github.com/bxnzx</sub>
      </a>
    </td>
  </tr>
</table>
