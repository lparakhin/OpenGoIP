/* FUNCTION sqlite3PutVarint @ 08058284 */

int32_t sqlite3PutVarint(uchar *p,u64 v)

{
  byte bVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  u8 buf [10];
  
                    /* Unresolved local var: int32_t i@[DW_OP_reg6(ESI)]
                       Unresolved local var: int32_t j@[DW_OP_reg2(EDX)]
                       Unresolved local var: int32_t n@[DW_OP_reg7(EDI)] */
  if ((v & 0xff00000000000000) == 0) {
    iVar6 = 0;
    do {
      iVar5 = iVar6;
      uVar4 = (uint)v;
      bVar1 = (byte)v;
      uVar3 = v & 0x7f00000000;
      uVar2 = v >> 7;
      v = v >> 7;
      buf[iVar5] = bVar1 | 0x80;
      iVar6 = iVar5 + 1;
    } while ((int)(uVar2 >> 0x20) != 0 || (uVar4 >> 7 != 0 || uVar3 != 0));
    buf[0] = buf[0] & 0x7f;
    if (-1 < iVar5) {
      iVar7 = 0;
      do {
        p[iVar7] = buf[iVar5];
        iVar7 = iVar7 + 1;
        iVar5 = iVar5 + -1;
      } while (-1 < iVar5);
    }
  }
  else {
    p[8] = (uchar)v;
    uVar2 = v >> 8;
    iVar6 = 7;
    do {
      p[iVar6] = (byte)uVar2 | 0x80;
      uVar2 = uVar2 >> 7;
      iVar6 = iVar6 + -1;
    } while (-1 < iVar6);
    iVar6 = 9;
  }
  return iVar6;
}



