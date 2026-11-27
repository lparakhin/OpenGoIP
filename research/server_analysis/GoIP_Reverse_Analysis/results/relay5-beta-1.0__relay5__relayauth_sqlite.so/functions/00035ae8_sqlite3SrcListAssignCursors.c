/* FUNCTION sqlite3SrcListAssignCursors @ 00035ae8 */

void sqlite3SrcListAssignCursors(Parse *pParse,SrcList *pList)

{
  int iVar1;
  SrcList_item *pSVar2;
  int iVar3;
  
                    /* Unresolved local var: int i@[DW_OP_reg6(ESI)]
                       Unresolved local var: SrcList_item * pItem@[DW_OP_reg3(EBX)] */
  if (pList != (SrcList *)0x0) {
    iVar3 = 0;
    pSVar2 = pList->a;
    if (0 < pList->nSrc) {
      do {
        while( true ) {
          if (-1 < pSVar2->iCursor) {
            return;
          }
          iVar1 = pParse->nTab;
          pParse->nTab = iVar1 + 1;
          pSVar2->iCursor = (i16)iVar1;
          if (pSVar2->pSelect == (Select *)0x0) break;
          sqlite3SrcListAssignCursors(pParse,pSVar2->pSelect->pSrc);
          iVar3 = iVar3 + 1;
          pSVar2 = pSVar2 + 1;
          if (pList->nSrc <= iVar3) {
            return;
          }
        }
        iVar3 = iVar3 + 1;
        pSVar2 = pSVar2 + 1;
      } while (iVar3 < pList->nSrc);
    }
  }
  return;
}



