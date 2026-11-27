/* FUNCTION sqlite3GetVarint32 @ 00027b18 */

int sqlite3GetVarint32(uchar *p,u32 *v)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  
                    /* Unresolved local var: u32 x@[DW_OP_reg1(ECX)]
                       Unresolved local var: int n@[DW_OP_reg3(EBX)]
                       Unresolved local var: uchar c@[DW_OP_reg2(EDX)] */
  bVar2 = *p;
  if (-1 < (char)bVar2) {
    *v = (uint)bVar2;
    return 1;
  }
  bVar3 = p[1];
  uVar4 = bVar2 & 0x7f;
  if (-1 < (char)bVar3) {
    *v = uVar4 << 7 | (uint)bVar3;
    return 2;
  }
  uVar4 = uVar4 << 7 | bVar3 & 0x7f;
  iVar5 = 2;
  do {
    pbVar1 = p + iVar5;
    iVar5 = iVar5 + 1;
    uVar4 = uVar4 << 7 | *pbVar1 & 0x7f;
    if (-1 < (char)*pbVar1) break;
  } while (iVar5 < 9);
  *v = uVar4;
  return iVar5;
}



