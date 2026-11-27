/* FUNCTION columnType @ 08072f84 */

/* WARNING: Unknown calling convention */

char * columnType(NameContext *pNC,Expr *pExpr)

{
  short sVar1;
  char *pcVar2;
  int iVar3;
  i16 *piVar4;
  SrcList *pSVar5;
  int32_t iCol;
  Table *pTab;
  NameContext sNC;
  
                    /* Unresolved local var: char * zType@[DW_OP_reg0(EAX)]
                       Unresolved local var: int32_t j@[DW_OP_reg1(ECX)] */
  if ((pExpr != (Expr *)0x0) && (pSVar5 = pNC->pSrcList, pSVar5 != (SrcList *)0x0)) {
    if (pExpr->op == '\a') {
      iCol = pExpr->iColumn;
      pTab = (Table *)0x0;
      if (pNC == (NameContext *)0x0) {
LAB_08073094:
        if (pTab == (Table *)0x0) {
          return "TEXT";
        }
LAB_0807305b:
        if (iCol < 0) {
          iCol = pTab->iPKey;
          if (iCol < 0) {
            return "INTEGER";
          }
        }
        return pTab->aCol[iCol].zType;
      }
      do {
                    /* Unresolved local var: SrcList * pTabList@[???] */
        sVar1 = pSVar5->nSrc;
        iVar3 = 0;
        if ((0 < sVar1) && ((int)pSVar5->a[0].iCursor != pExpr->iTable)) {
          piVar4 = &pSVar5->a[0].iCursor;
          do {
            iVar3 = iVar3 + 1;
            piVar4 = piVar4 + 0x12;
            if (sVar1 <= iVar3) break;
          } while ((int)*piVar4 != pExpr->iTable);
        }
        if (iVar3 < sVar1) {
          pTab = pSVar5->a[iVar3].pTab;
        }
        else {
          pNC = pNC->pNext;
        }
        if (pNC == (NameContext *)0x0) goto LAB_08073094;
        if (pTab != (Table *)0x0) goto LAB_0807305b;
        pSVar5 = pNC->pSrcList;
      } while( true );
    }
    if (pExpr->op == 'v') {
                    /* Unresolved local var: Select * pS@[DW_OP_reg2(EDX)] */
      sNC.pSrcList = pExpr->pSelect->pSrc;
      sNC.pNext = pNC;
      pcVar2 = columnType(&sNC,pExpr->pSelect->pEList->a->pExpr);
      return pcVar2;
    }
  }
  return (char *)0x0;
}



