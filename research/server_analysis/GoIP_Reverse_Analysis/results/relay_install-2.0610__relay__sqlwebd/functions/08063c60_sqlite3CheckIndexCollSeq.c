/* FUNCTION sqlite3CheckIndexCollSeq @ 08063c60 */

int32_t sqlite3CheckIndexCollSeq(Parse *pParse,Index *pIdx)

{
  int32_t iVar1;
  int iVar2;
  
                    /* Unresolved local var: int32_t i@[DW_OP_reg3(EBX)] */
  if ((pIdx != (Index *)0x0) && (iVar2 = 0, 0 < pIdx->nColumn)) {
    do {
      iVar1 = sqlite3CheckCollSeq(pParse,(pIdx->keyInfo).aColl[iVar2]);
      if (iVar1 != 0) {
        return 1;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < pIdx->nColumn);
  }
  return 0;
}



