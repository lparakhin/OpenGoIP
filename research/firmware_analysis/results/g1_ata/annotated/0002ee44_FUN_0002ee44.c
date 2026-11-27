/* 0002ee44 FUN_0002ee44 */

int FUN_0002ee44(byte *param_1,int *param_2,undefined1 *param_3,int *param_4)

{
  byte bVar1;
  int iVar2;
  ushort uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  byte *pbVar9;
  byte *pbVar10;
  
  iVar5 = 0;
  iVar6 = 0;
  if (((param_1 != (byte *)0x0) && (*param_2 != 0 && param_3 != (undefined1 *)0x0)) &&
     (param_4 != (int *)0x0)) {
    if ((0 < *param_2) && (puVar8 = param_3, pbVar10 = param_1, 0 < *param_4)) {
      do {
        pbVar9 = pbVar10 + 1;
        uVar3 = (ushort)*pbVar10;
        if ((uVar3 + 0x20 & 0xff) < 0x10) {
          uVar3 = uVar3 & 0xf;
          iVar2 = 2;
        }
        else if ((uVar3 + 0x40 & 0xff) < 0x20) {
          uVar3 = uVar3 & 0x1f;
          iVar2 = 1;
        }
        else {
          if ((*pbVar10 & 0x80) != 0) {
            if ((uVar3 - 0x80 & 0xff) < 0x40) {
              uVar4 = 200;
LAB_0002ef6c:
              FUN_0003e1e4(0,DAT_0002eff0 /* "utf8toucs2" */,DAT_0002eff4 /* "pdu.c" */,uVar4,DAT_0002effc /* "convert fail SEQ try gb2312\n" */);
              FUN_00026628(param_1,param_2,param_3,param_4);
              return 0;
            }
            FUN_0003e1e4(0,DAT_0002eff0 /* "utf8toucs2" */,DAT_0002eff4 /* "pdu.c" */,0xcd,DAT_0002eff8 /* "convert fail 0xF0 0xE0\n" */);
            break;
          }
          iVar2 = 0;
        }
        iVar5 = iVar5 + 1;
        if (iVar2 != 0) {
          do {
            bVar1 = *pbVar9;
            iVar2 = iVar2 + -1;
            uVar3 = bVar1 & 0x3f | uVar3 << 6;
            pbVar9 = pbVar9 + 1;
            iVar5 = iVar5 + 1;
            if ((bVar1 & 0xc0) != 0x80) {
              uVar4 = 0xd4;
              goto LAB_0002ef6c;
            }
          } while (0 < iVar2);
        }
        if (*param_2 < iVar5) break;
        puVar7 = puVar8 + 1;
        *puVar8 = (char)(uVar3 >> 8);
        iVar6 = iVar6 + 2;
        puVar8 = puVar8 + 2;
        *puVar7 = (char)uVar3;
        if ((*param_2 <= iVar5) || (pbVar10 = pbVar9, *param_4 <= iVar6)) break;
      } while( true );
    }
    *param_4 = iVar6;
    *param_2 = iVar5;
  }
  return iVar6;
}


