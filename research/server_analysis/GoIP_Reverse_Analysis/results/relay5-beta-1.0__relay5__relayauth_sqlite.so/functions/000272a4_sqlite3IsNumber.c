/* FUNCTION sqlite3IsNumber @ 000272a4 */

int sqlite3IsNumber(char *z,int *realnum,u8 enc)

{
  ushort **ppuVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  uint local_14;
  
                    /* Unresolved local var: int incr@[DW_OP_reg7(EDI)] */
  iVar4 = 1;
  if ((enc != '\x01') && (iVar4 = 2, enc == '\x03')) {
    z = z + 1;
  }
  bVar2 = *z;
  if ((bVar2 == 0x2d) || (bVar2 == 0x2b)) {
    z = z + iVar4;
    bVar2 = *z;
  }
  ppuVar1 = __ctype_b_loc();
  local_14 = 0;
  if ((*(byte *)((int)*ppuVar1 + (uint)bVar2 * 2 + 1) & 8) != 0) {
    if (realnum != (int *)0x0) {
      *realnum = 0;
    }
    do {
      z = z + iVar4;
      bVar2 = *z;
    } while ((*(byte *)((int)*ppuVar1 + (uint)bVar2 * 2 + 1) & 8) != 0);
    if (bVar2 == 0x2e) {
      z = z + iVar4;
      ppuVar1 = __ctype_b_loc();
      bVar2 = *z;
      if ((*(byte *)((int)*ppuVar1 + (uint)bVar2 * 2 + 1) & 8) == 0) {
        return 0;
      }
      while ((*(byte *)((int)*ppuVar1 + (uint)bVar2 * 2 + 1) & 8) != 0) {
        z = z + iVar4;
        bVar2 = *z;
      }
      if (realnum != (int *)0x0) {
        *realnum = 1;
        bVar2 = *z;
      }
    }
    if ((bVar2 == 0x65) || (bVar2 == 0x45)) {
      pbVar3 = (byte *)(z + iVar4);
      bVar2 = *pbVar3;
      if ((bVar2 == 0x2b) || (bVar2 == 0x2d)) {
        pbVar3 = pbVar3 + iVar4;
        bVar2 = *pbVar3;
      }
      ppuVar1 = __ctype_b_loc();
      if ((*(byte *)((int)*ppuVar1 + (uint)bVar2 * 2 + 1) & 8) == 0) {
        return 0;
      }
      while ((*(byte *)((int)*ppuVar1 + (uint)bVar2 * 2 + 1) & 8) != 0) {
        pbVar3 = pbVar3 + iVar4;
        bVar2 = *pbVar3;
      }
      if (realnum != (int *)0x0) {
        *realnum = 1;
        bVar2 = *pbVar3;
      }
    }
    local_14 = (uint)(bVar2 == 0);
  }
  return local_14;
}



