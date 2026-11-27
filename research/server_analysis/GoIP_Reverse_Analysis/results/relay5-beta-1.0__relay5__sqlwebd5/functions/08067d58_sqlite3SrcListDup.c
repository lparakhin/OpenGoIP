/* FUNCTION sqlite3SrcListDup @ 08067d58 */

/* WARNING: Unknown calling convention */

SrcList * sqlite3SrcListDup(SrcList *p)

{
  i16 iVar1;
  Table *pTVar2;
  SrcList *pSVar3;
  SrcList *pSVar4;
  char *pcVar5;
  Select *pSVar6;
  Expr *pEVar7;
  IdList *pIVar8;
  SrcList *pSVar9;
  Bitmask *pBVar10;
  Bitmask *pBVar11;
  int iVar12;
  SrcList *pNew;
  
                    /* Unresolved local var: int32_t i@[DW_OP_reg7(EDI)]
                       Unresolved local var: int32_t nByte@[DW_OP_reg0(EAX)] */
  pSVar9 = (SrcList *)0x0;
  if (p != (SrcList *)0x0) {
    if (p->nSrc < 1) {
      iVar12 = 0x28;
    }
    else {
      iVar12 = p->nSrc * 0x24 + 4;
    }
    pSVar4 = sqlite3MallocRaw(iVar12);
    pSVar9 = (SrcList *)0x0;
    if (pSVar4 != (SrcList *)0x0) {
      iVar1 = p->nSrc;
      pSVar4->nSrc = iVar1;
      pSVar4->nAlloc = iVar1;
      iVar12 = 0;
      pSVar9 = p;
      pSVar3 = pSVar4;
      if (0 < p->nSrc) {
        do {
                    /* Unresolved local var: SrcList_item * pNewItem@[???]
                       Unresolved local var: SrcList_item * pOldItem@[???]
                       Unresolved local var: Table * pTab@[???] */
          pBVar11 = &pSVar3->a[0].colUsed;
          pBVar10 = &pSVar9->a[0].colUsed;
          pcVar5 = sqlite3StrDup(pSVar9->a[0].zDatabase);
          pSVar3->a[0].zDatabase = pcVar5;
          pcVar5 = sqlite3StrDup(pSVar9->a[0].zName);
          pSVar3->a[0].zName = pcVar5;
          pcVar5 = sqlite3StrDup(pSVar9->a[0].zAlias);
          pSVar3->a[0].zAlias = pcVar5;
          pSVar3->a[0].jointype = pSVar9->a[0].jointype;
          pSVar3->a[0].iCursor = pSVar9->a[0].iCursor;
          pTVar2 = pSVar9->a[0].pTab;
          pSVar3->a[0].pTab = pTVar2;
          if (pTVar2 != (Table *)0x0) {
            pTVar2->nRef = pTVar2->nRef + 1;
          }
          pSVar6 = sqlite3SelectDup(pSVar9->a[0].pSelect);
          pSVar3->a[0].pSelect = pSVar6;
          pEVar7 = sqlite3ExprDup(pSVar9->a[0].pOn);
          pSVar3->a[0].pOn = pEVar7;
          pIVar8 = sqlite3IdListDup(pSVar9->a[0].pUsing);
          pSVar3->a[0].pUsing = pIVar8;
          *pBVar11 = *pBVar10;
          iVar12 = iVar12 + 1;
          pSVar9 = (SrcList *)pBVar10;
          pSVar3 = (SrcList *)pBVar11;
        } while (iVar12 < p->nSrc);
      }
      pSVar9 = pSVar4;
    }
  }
  return pSVar9;
}



