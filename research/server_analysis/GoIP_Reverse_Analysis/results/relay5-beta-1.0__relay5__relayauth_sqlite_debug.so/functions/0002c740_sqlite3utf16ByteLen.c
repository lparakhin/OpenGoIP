/* FUNCTION sqlite3utf16ByteLen @ 0002c740 */

int sqlite3utf16ByteLen(void *zIn,int nChar)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  
                    /* Unresolved local var: uint c@[DW_OP_reg3(EBX)]
                       Unresolved local var: char * z@[DW_OP_reg1(ECX)]
                       Unresolved local var: int n@[DW_OP_reg6(ESI)] */
  iVar5 = 0;
  uVar4 = 1;
  pcVar3 = zIn;
  pcVar2 = zIn;
  if ((char)sqlite3one == '\0') {
    do {
      if ((-1 < nChar) && (pcVar2 = pcVar3, nChar <= iVar5)) break;
      uVar4 = *pcVar3 * 0x100 + (int)pcVar3[1];
      pcVar2 = pcVar3 + 2;
      if (uVar4 - 0xd800 < 0x801) {
                    /* Unresolved local var: int c2@[DW_OP_reg2(EDX)] */
        cVar1 = *pcVar2;
        pcVar2 = pcVar3 + 4;
        uVar4 = (uVar4 & 0x3c0) * 0x400 + 0x10000 +
                (cVar1 * 0x100 + (int)pcVar3[3] & 0x3ffU) + (uVar4 & 0x3f) * 0x400;
      }
      iVar5 = iVar5 + 1;
      pcVar3 = pcVar2;
    } while (uVar4 != 0);
  }
  else {
    do {
      if ((-1 < nChar) && (nChar <= iVar5)) break;
      uVar4 = (int)*pcVar2 + pcVar2[1] * 0x100;
      pcVar3 = pcVar2 + 2;
      if (uVar4 - 0xd800 < 0x801) {
                    /* Unresolved local var: int c2@[DW_OP_reg2(EDX)] */
        uVar4 = (uVar4 & 0x3c0) * 0x400 + 0x10000 +
                ((int)pcVar2[2] + pcVar2[3] * 0x100 & 0x3ffU) + (uVar4 & 0x3f) * 0x400;
        pcVar3 = pcVar2 + 4;
      }
      pcVar2 = pcVar3;
      iVar5 = iVar5 + 1;
    } while (uVar4 != 0);
  }
  iVar5 = (int)pcVar2 - (int)zIn;
  if (uVar4 == 0) {
    iVar5 = iVar5 + -2;
  }
  return iVar5;
}



