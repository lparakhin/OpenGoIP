/* FUNCTION checkColumnOverLap @ 08077e74 */

int32_t checkColumnOverLap(IdList *pIdList,ExprList *pEList)

{
  int32_t iVar1;
  int iVar2;
  int iVar3;
  
                    /* Unresolved local var: int32_t e@[DW_OP_reg6(ESI)] */
  if ((pIdList == (IdList *)0x0) || (pEList == (ExprList *)0x0)) {
LAB_08077ec0:
    iVar1 = 1;
  }
  else {
    iVar3 = 0;
    if (0 < pEList->nExpr) {
      iVar2 = 0;
      do {
        iVar1 = sqlite3IdListIndex(pIdList,*(char **)((int)&pEList->a->zName + iVar2));
        if (-1 < iVar1) goto LAB_08077ec0;
        iVar3 = iVar3 + 1;
        iVar2 = iVar2 + 0xc;
      } while (iVar3 < pEList->nExpr);
    }
    iVar1 = 0;
  }
  return iVar1;
}



