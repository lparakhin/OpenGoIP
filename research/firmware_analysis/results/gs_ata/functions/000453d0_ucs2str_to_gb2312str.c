/* 000453d0 ucs2str_to_gb2312str */

uint ucs2str_to_gb2312str(uint16_t *param_1,uint *param_2,undefined1 *param_3,uint *param_4)

{
  uint16_t uVar1;
  ushort uVar2;
  short sVar3;
  short sVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint uVar7;
  uint uVar8;
  
  uVar7 = 0;
  uVar8 = *param_2;
  if ((1 < uVar8) && (*param_4 != 0)) {
    do {
      uVar1 = ntohs(*param_1);
      param_1 = param_1 + 1;
      sVar3 = (short)DAT_0004551c;
      if (uVar1 < 0x80) {
        puVar6 = param_3 + 1;
        *param_3 = (char)uVar1;
        uVar7 = uVar7 + 1;
      }
      else {
        if (DAT_00045520 < (ushort)(uVar1 + 0xb200)) {
          uVar5 = 0;
          do {
            if (CONCAT11(*(undefined1 *)(uVar5 * 2 + DAT_00045528 + 1),
                         *(undefined1 *)(uVar5 * 2 + DAT_00045528)) == uVar1) {
              sVar3 = __udivsi3(uVar5,0x5e);
              sVar4 = __umodsi3(uVar5,0x5e);
              sVar3 = (sVar3 + 0xa0) * 0x100 + sVar4 + 0xa1;
              break;
            }
            uVar5 = uVar5 + 1 & 0xffff;
          } while (uVar5 < 0x5e0);
        }
        else {
          uVar2 = FUN_000451f4(uVar1);
          if (uVar2 != 0xffff) {
            sVar3 = CONCAT11(*(undefined1 *)((uint)uVar2 * 2 + DAT_00045524 + 1),
                             *(undefined1 *)((uint)uVar2 * 2 + DAT_00045524));
          }
        }
        *param_3 = (char)((ushort)sVar3 >> 8);
        uVar7 = uVar7 + 2;
        puVar6 = param_3 + 2;
        param_3[1] = (char)sVar3;
      }
      uVar8 = uVar8 - 2;
    } while ((1 < uVar8) && (param_3 = puVar6, uVar7 < *param_4));
  }
  *param_4 = uVar7;
  return uVar7;
}


