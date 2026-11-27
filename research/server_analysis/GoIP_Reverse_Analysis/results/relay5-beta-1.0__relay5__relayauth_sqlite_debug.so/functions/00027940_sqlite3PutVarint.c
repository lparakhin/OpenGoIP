/* FUNCTION sqlite3PutVarint @ 00027940 */

int sqlite3PutVarint(uchar *p,u64 v)

{
  byte bVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  u8 uStack_2d;
  u8 buf [10];
  
                    /* Unresolved local var: int i@[DW_OP_reg6(ESI)]
                       Unresolved local var: int j@[DW_OP_reg2(EDX)]
                       Unresolved local var: int n@[DW_OP_reg7(EDI)] */
  iVar7 = 0;
  if ((v & 0xff00000000000000) == 0) {
    do {
      uVar4 = (uint)v;
      bVar1 = (byte)v;
      uVar3 = v & 0x7f00000000;
      uVar2 = v >> 7;
      v = v >> 7;
      buf[iVar7] = bVar1 | 0x80;
      iVar7 = iVar7 + 1;
    } while ((int)(uVar2 >> 0x20) != 0 || (uVar4 >> 7 != 0 || uVar3 != 0));
    buf[0] = buf[0] & 0x7f;
    iVar6 = 0;
    for (iVar5 = iVar7; -1 < iVar5 + -1; iVar5 = iVar5 + -1) {
      p[iVar6] = buf[iVar5 + -1];
      iVar6 = iVar6 + 1;
    }
  }
  else {
    p[8] = (uchar)v;
    iVar7 = 7;
    uVar2 = v >> 8;
    do {
      p[iVar7] = (byte)uVar2 | 0x80;
      uVar2 = uVar2 >> 7;
      iVar7 = iVar7 + -1;
    } while (-1 < iVar7);
    iVar7 = 9;
  }
  return iVar7;
}



