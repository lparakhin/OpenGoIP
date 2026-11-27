/* FUNCTION sqlite3SrcListDelete @ 08065cb4 */

void sqlite3SrcListDelete(SrcList *pList)

{
  SrcList_item *pSVar1;
  int iVar2;
  
                    /* Unresolved local var: int32_t i@[DW_OP_reg7(EDI)]
                       Unresolved local var: SrcList_item * pItem@[DW_OP_reg3(EBX)] */
  if (pList == (SrcList *)0x0) {
    return;
  }
  iVar2 = 0;
  pSVar1 = pList->a;
  if (0 < pList->nSrc) {
    do {
      sqlite3FreeX(pSVar1->zDatabase);
      sqlite3FreeX(pSVar1->zName);
      sqlite3FreeX(pSVar1->zAlias);
      sqlite3DeleteTable((sqlite3 *)0x0,pSVar1->pTab);
      sqlite3SelectDelete(pSVar1->pSelect);
      sqlite3ExprDelete(pSVar1->pOn);
      sqlite3IdListDelete(pSVar1->pUsing);
      iVar2 = iVar2 + 1;
      pSVar1 = pSVar1 + 1;
    } while (iVar2 < pList->nSrc);
  }
  sqlite3FreeX(pList);
  return;
}



