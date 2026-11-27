/* 0003b580 FUN_0003b580 */

uint FUN_0003b580(ushort *param_1,uint *param_2,undefined1 *param_3,uint *param_4)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  uVar6 = 0;
  uVar7 = *param_2;
  if ((1 < uVar7) && (*param_4 != 0)) {
    do {
      uVar1 = *param_1;
      uVar8 = (uint)uVar1 << 0x10;
      uVar8 = uVar8 >> 8 & 0xff00 | uVar8 >> 0x18;
      param_1 = param_1 + 1;
      sVar2 = (short)DAT_0003b6cc;
      if (uVar8 < 0x80) {
        puVar5 = param_3 + 1;
        *param_3 = (char)(uVar1 >> 8);
        uVar6 = uVar6 + 1;
      }
      else {
        if (DAT_0003b6d0 < (uVar8 - 0x4e00 & 0xffff)) {
          uVar4 = 0;
          do {
            if (CONCAT11(*(undefined1 *)(uVar4 * 2 + DAT_0003b6d8 + 1),
                         *(undefined1 *)(uVar4 * 2 + DAT_0003b6d8)) == uVar8) {
              sVar2 = FUN_000444d4(uVar4,0x5e);
              sVar3 = FUN_0004461c(uVar4,0x5e);
              sVar2 = (sVar2 + 0xa0) * 0x100 + sVar3 + 0xa1;
              break;
            }
            uVar4 = uVar4 + 1 & 0xffff;
          } while (uVar4 < 0x5e0);
        }
        else {
          uVar1 = FUN_0003b3a4(uVar8);
          if (uVar1 != 0xffff) {
            sVar2 = CONCAT11(*(undefined1 *)((uint)uVar1 * 2 + DAT_0003b6d4 + 1),
                             *(undefined1 *)((uint)uVar1 * 2 + DAT_0003b6d4));
          }
        }
        *param_3 = (char)((ushort)sVar2 >> 8);
        uVar6 = uVar6 + 2;
        puVar5 = param_3 + 2;
        param_3[1] = (char)sVar2;
      }
      uVar7 = uVar7 - 2;
    } while ((1 < uVar7) && (param_3 = puVar5, uVar6 < *param_4));
  }
  *param_4 = uVar6;
  return uVar6;
}


