/* FUNCTION sqlite3IdListAppend @ 08065f10 */

IdList * sqlite3IdListAppend(IdList *pList,Token *pToken)

{
  IdList_item *pIVar1;
  int32_t iVar2;
  char *pcVar3;
  
                    /* Unresolved local var: int32_t i@[DW_OP_reg7(EDI)] */
  if (pList == (IdList *)0x0) {
    pList = sqlite3Malloc(0xc);
    if (pList == (IdList *)0x0) {
      return (IdList *)0x0;
    }
    pList->nAlloc = 0;
  }
  iVar2 = sqlite3ArrayAllocate(&pList->a,8,5);
  if (iVar2 < 0) {
    sqlite3IdListDelete(pList);
    pList = (IdList *)0x0;
  }
  else {
    pIVar1 = pList->a;
    pcVar3 = sqlite3NameFromToken(pToken);
    pIVar1[iVar2].zName = pcVar3;
  }
  return pList;
}



