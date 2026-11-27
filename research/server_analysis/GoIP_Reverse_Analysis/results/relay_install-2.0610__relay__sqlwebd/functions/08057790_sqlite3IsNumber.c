/* FUNCTION sqlite3IsNumber @ 08057790 */

int32_t sqlite3IsNumber(char *z,int32_t *realnum,u8 enc)

{
  ushort **ppuVar1;
  uint uVar2;
  byte bVar3;
  byte *pbVar4;
  int iVar5;
  
                    /* Unresolved local var: int32_t incr@[DW_OP_reg7(EDI)] */
  iVar5 = (enc != '\x01') + 1;
  if (enc == '\x03') {
    z = z + 1;
  }
  bVar3 = *z;
  if ((bVar3 == 0x2d) || (bVar3 == 0x2b)) {
    z = z + iVar5;
    bVar3 = *z;
  }
  ppuVar1 = __ctype_b_loc();
  uVar2 = 0;
  if (((*ppuVar1)[bVar3] & 0x800) != 0) {
    if (realnum != (int32_t *)0x0) {
      *realnum = 0;
    }
    do {
      z = z + iVar5;
      bVar3 = *z;
    } while (((*ppuVar1)[bVar3] & 0x800) != 0);
    if (bVar3 == 0x2e) {
      ppuVar1 = __ctype_b_loc();
      z = z + iVar5;
      bVar3 = *z;
      if (((*ppuVar1)[bVar3] & 0x800) == 0) {
        return 0;
      }
      while (((*ppuVar1)[bVar3] & 0x800) != 0) {
        z = z + iVar5;
        bVar3 = *z;
      }
      if (realnum != (int32_t *)0x0) {
        *realnum = 1;
        bVar3 = *z;
      }
    }
    if ((bVar3 == 0x65) || (bVar3 == 0x45)) {
      pbVar4 = (byte *)(z + iVar5);
      bVar3 = *pbVar4;
      if ((bVar3 == 0x2b) || (bVar3 == 0x2d)) {
        pbVar4 = pbVar4 + iVar5;
        bVar3 = *pbVar4;
      }
      ppuVar1 = __ctype_b_loc();
      if (((*ppuVar1)[bVar3] & 0x800) == 0) {
        return 0;
      }
      while (((*ppuVar1)[bVar3] & 0x800) != 0) {
        pbVar4 = pbVar4 + iVar5;
        bVar3 = *pbVar4;
      }
      if (realnum != (int32_t *)0x0) {
        *realnum = 1;
        bVar3 = *pbVar4;
      }
    }
    uVar2 = (uint)(bVar3 == 0);
  }
  return uVar2;
}



