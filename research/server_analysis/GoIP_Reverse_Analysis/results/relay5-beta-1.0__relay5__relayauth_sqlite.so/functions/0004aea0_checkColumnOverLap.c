/* FUNCTION checkColumnOverLap @ 0004aea0 */

int __regparm3 checkColumnOverLap(IdList *pIdList,ExprList *pEList)

{
  int iVar1;
  int iVar2;
  int iVar3;
  IdList *pIdList_local;
  
                    /* Unresolved local var: int e@[DW_OP_reg7(EDI)] */
  if ((pIdList == (IdList *)0x0) || (pEList == (ExprList *)0x0)) {
    return 1;
  }
  iVar3 = 0;
  if (0 < pEList->nExpr) {
    iVar2 = 0;
    do {
      iVar1 = sqlite3IdListIndex(pIdList,*(char **)((int)&pEList->a->zName + iVar2));
      if (-1 < iVar1) {
        return 1;
      }
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0xc;
    } while (iVar3 < pEList->nExpr);
  }
  return 0;
}



