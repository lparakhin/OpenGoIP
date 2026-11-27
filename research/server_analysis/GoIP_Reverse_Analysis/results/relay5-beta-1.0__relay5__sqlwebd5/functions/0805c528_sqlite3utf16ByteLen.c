/* FUNCTION sqlite3utf16ByteLen @ 0805c528 */

int32_t sqlite3utf16ByteLen(void *zIn,int32_t nChar)

{
  char cVar1;
  int32_t iVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  
                    /* Unresolved local var: int32_t c@[DW_OP_reg3(EBX)]
                       Unresolved local var: char * z@[DW_OP_reg1(ECX)]
                       Unresolved local var: int32_t n@[DW_OP_reg6(ESI)] */
  iVar6 = 0;
  uVar5 = 1;
  pcVar3 = zIn;
  if ((char)sqlite3one == '\0') {
    pcVar4 = zIn;
    if ((nChar < 0) || (0 < nChar)) {
      do {
        uVar5 = *pcVar4 * 0x100 + (int)pcVar4[1];
        pcVar3 = pcVar4 + 2;
        if (uVar5 - 0xd800 < 0x801) {
                    /* Unresolved local var: int32_t c2@[DW_OP_reg2(EDX)] */
          cVar1 = *pcVar3;
          pcVar3 = pcVar4 + 4;
          uVar5 = (cVar1 * 0x100 + (int)pcVar4[3] & 0x3ffU) + (uVar5 & 0x3f) * 0x400 + 0x10000 +
                  (uVar5 & 0x3c0) * 0x400;
        }
        iVar6 = iVar6 + 1;
      } while ((uVar5 != 0) && ((pcVar4 = pcVar3, nChar < 0 || (iVar6 < nChar))));
    }
  }
  else {
    pcVar4 = zIn;
    if (-1 < nChar) {
      if (nChar < 1) goto LAB_0805c5a4;
      iVar6 = 0;
    }
    do {
      uVar5 = (int)*pcVar4 + pcVar4[1] * 0x100;
      pcVar3 = pcVar4 + 2;
      if (uVar5 - 0xd800 < 0x801) {
                    /* Unresolved local var: int32_t c2@[DW_OP_reg2(EDX)] */
        cVar1 = *pcVar3;
        pcVar3 = pcVar4 + 4;
        uVar5 = ((int)cVar1 + pcVar4[3] * 0x100 & 0x3ffU) + (uVar5 & 0x3f) * 0x400 + 0x10000 +
                (uVar5 & 0x3c0) * 0x400;
      }
      iVar6 = iVar6 + 1;
    } while ((uVar5 != 0) && ((pcVar4 = pcVar3, nChar < 0 || (iVar6 < nChar))));
  }
LAB_0805c5a4:
  iVar2 = (int)pcVar3 - (int)zIn;
  if (uVar5 == 0) {
    iVar2 = iVar2 + -2;
  }
  return iVar2;
}



