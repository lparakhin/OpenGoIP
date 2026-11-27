/* 00039f9c utf8toucs2 */

int utf8toucs2(byte *param_1,int *param_2,undefined1 *param_3,int *param_4)

{
  byte bVar1;
  uint16_t uVar2;
  int iVar3;
  ushort __hostshort;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  byte *pbVar7;
  int iVar9;
  int iVar10;
  byte *pbVar8;
  
  iVar9 = 0;
  iVar10 = 0;
  if (((param_1 != (byte *)0x0) && (*param_2 != 0 && param_3 != (undefined1 *)0x0)) &&
     (param_4 != (int *)0x0)) {
    if ((0 < *param_2) && (puVar6 = param_3, pbVar8 = param_1, 0 < *param_4)) {
      do {
        pbVar7 = pbVar8 + 1;
        __hostshort = (ushort)*pbVar8;
        if ((__hostshort + 0x20 & 0xff) < 0x10) {
          __hostshort = __hostshort & 0xf;
          iVar3 = 2;
        }
        else if ((__hostshort + 0x40 & 0xff) < 0x20) {
          __hostshort = __hostshort & 0x1f;
          iVar3 = 1;
        }
        else {
          if ((*pbVar8 & 0x80) != 0) {
            if ((__hostshort - 0x80 & 0xff) < 0x40) {
              uVar4 = 0x3f;
LAB_0003a0c0:
              __debug_log(4,DAT_0003a13c /* utf8toucs2 */,DAT_0003a140 /* pdu.c */,uVar4,DAT_0003a148 /* convert fail SEQ try gb2312\n */);
              gb2312_to_ucs2(param_1,param_2,param_3,param_4);
              return 0;
            }
            __debug_log(4,DAT_0003a13c /* utf8toucs2 */,DAT_0003a140 /* pdu.c */,0x44,DAT_0003a144 /* convert fail 0xF0 0xE0\n */);
            break;
          }
          iVar3 = 0;
        }
        iVar9 = iVar9 + 1;
        if (iVar3 != 0) {
          do {
            bVar1 = *pbVar7;
            iVar3 = iVar3 + -1;
            __hostshort = bVar1 & 0x3f | __hostshort << 6;
            pbVar7 = pbVar7 + 1;
            iVar9 = iVar9 + 1;
            if ((bVar1 & 0xc0) != 0x80) {
              uVar4 = 0x4b;
              goto LAB_0003a0c0;
            }
          } while (0 < iVar3);
        }
        if (*param_2 < iVar9) break;
        uVar2 = htons(__hostshort);
        puVar5 = puVar6 + 1;
        *puVar6 = (char)uVar2;
        iVar10 = iVar10 + 2;
        puVar6 = puVar6 + 2;
        *puVar5 = (char)(uVar2 >> 8);
        if ((*param_2 <= iVar9) || (pbVar8 = pbVar7, *param_4 <= iVar10)) break;
      } while( true );
    }
    *param_4 = iVar10;
    *param_2 = iVar9;
  }
  return iVar10;
}


