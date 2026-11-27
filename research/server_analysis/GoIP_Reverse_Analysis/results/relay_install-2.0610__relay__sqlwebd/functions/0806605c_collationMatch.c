/* FUNCTION collationMatch @ 0806605c */

int32_t collationMatch(CollSeq *pColl,Index *pIndex)

{
  int iVar1;
  CollSeq **ppCVar2;
  
                    /* Unresolved local var: int32_t n@[DW_OP_reg0(EAX)]
                       Unresolved local var: CollSeq * * pp@[DW_OP_reg2(EDX)] */
  ppCVar2 = (pIndex->keyInfo).aColl;
  iVar1 = (pIndex->keyInfo).nField;
  while( true ) {
    iVar1 = iVar1 + -1;
    if (iVar1 == -1) {
      return 0;
    }
    if (*ppCVar2 == pColl) break;
    ppCVar2 = ppCVar2 + 1;
  }
  return 1;
}



