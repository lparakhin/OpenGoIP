/* FUNCTION sqlite3GetVarint32 @ 08057f64 */

int32_t sqlite3GetVarint32(uchar *p,u32 *v)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  int32_t iVar4;
  uint uVar5;
  
                    /* Unresolved local var: u32 x@[DW_OP_reg1(ECX)]
                       Unresolved local var: int32_t n@[DW_OP_reg6(ESI)]
                       Unresolved local var: uchar c@[DW_OP_reg2(EDX)] */
  bVar2 = *p;
  if ((char)bVar2 < '\0') {
    bVar3 = p[1];
    uVar5 = bVar2 & 0x7f;
    if ((char)bVar3 < '\0') {
      uVar5 = uVar5 << 7 | bVar3 & 0x7f;
      iVar4 = 2;
      do {
        pbVar1 = p + iVar4;
        uVar5 = uVar5 << 7 | *pbVar1 & 0x7f;
        iVar4 = iVar4 + 1;
        if (-1 < (char)*pbVar1) break;
      } while (iVar4 < 9);
      *v = uVar5;
    }
    else {
      iVar4 = 2;
      *v = uVar5 << 7 | (uint)bVar3;
    }
  }
  else {
    *v = (uint)bVar2;
    iVar4 = 1;
  }
  return iVar4;
}



