/* FUNCTION sqlite3SrcListAppend @ 08065b34 */

SrcList * sqlite3SrcListAppend(SrcList *pList,Token *pTable,Token *pDatabase)

{
  SrcList_item *pSVar1;
  Token *pTVar2;
  short sVar3;
  char *pcVar4;
  SrcList *pSVar5;
  int iVar6;
  SrcList_item *pSVar7;
  
                    /* Unresolved local var: SrcList_item * pItem@[DW_OP_reg6(ESI)] */
  if (pList == (SrcList *)0x0) {
    pList = sqlite3Malloc(0x28);
    if (pList == (SrcList *)0x0) {
      return (SrcList *)0x0;
    }
    pList->nAlloc = 1;
  }
  sVar3 = pList->nSrc;
  pSVar5 = pList;
  if (pList->nAlloc <= sVar3) {
                    /* Unresolved local var: SrcList * pNew@[DW_OP_reg0(EAX)] */
    sVar3 = pList->nAlloc << 1;
    pList->nAlloc = sVar3;
    pSVar5 = sqlite3Realloc(pList,sVar3 * 0x24 + 4);
    if (pSVar5 == (SrcList *)0x0) {
      sqlite3SrcListDelete(pList);
      return (SrcList *)0x0;
    }
    sVar3 = pSVar5->nSrc;
  }
  pSVar1 = pSVar5->a + sVar3;
  pSVar7 = pSVar1;
                    /* Unresolved local var: void * __s@[???] */
  for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
    pSVar7->zDatabase = (char *)0x0;
    pSVar7 = (SrcList_item *)&pSVar7->zName;
  }
  if (((pDatabase != (Token *)0x0) &&
      (pTVar2 = (Token *)((uint)pDatabase & (pDatabase->z == (uchar *)0x0) - 1), pDatabase = pTVar2,
      pTVar2 != (Token *)0x0)) && (pTable != (Token *)0x0)) {
                    /* Unresolved local var: Token * pTemp@[DW_OP_reg0(EAX)] */
    pDatabase = pTable;
    pTable = pTVar2;
  }
  pcVar4 = sqlite3NameFromToken(pTable);
  pSVar1->zName = pcVar4;
  pcVar4 = sqlite3NameFromToken(pDatabase);
  pSVar1->iCursor = -1;
  pSVar1->zDatabase = pcVar4;
  pSVar5->nSrc = pSVar5->nSrc + 1;
  return pSVar5;
}



