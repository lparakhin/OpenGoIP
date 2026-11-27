/* FUNCTION sqliteProcessJoin @ 08072b04 */

/* WARNING: Unknown calling convention */

int32_t sqliteProcessJoin(Parse *pParse,Select *p)

{
  SrcList *pSVar1;
  Table *pTab1;
  Table *pTab;
  IdList *pIVar2;
  int32_t iVar3;
  Expr *pEVar4;
  short sVar5;
  SrcList_item *pSVar6;
  char *pcVar7;
  int local_2c;
  Table *pRightTab;
  SrcList_item *pRight;
  int32_t j;
  int32_t i;
  SrcList *pSrc;
  
                    /* Unresolved local var: SrcList_item * pLeft@[DW_OP_reg3(EBX)] */
  pSVar1 = p->pSrc;
  pRight = (SrcList_item *)(pSVar1 + 1);
  sVar5 = pSVar1->nSrc;
  i = 0;
  pSVar6 = pSVar1->a;
  if (0 < sVar5 + -1) {
    do {
                    /* Unresolved local var: Table * pLeftTab@[DW_OP_reg7(EDI)] */
      pTab1 = pSVar6->pTab;
      pTab = pRight->pTab;
      if ((pTab1 != (Table *)0x0) && (pTab != (Table *)0x0)) {
        if ((pSVar6->jointype & 4) == 0) {
LAB_08072bda:
          pEVar4 = pSVar6->pOn;
        }
        else {
          if ((pSVar6->pOn != (Expr *)0x0) || (pSVar6->pUsing != (IdList *)0x0)) {
            pcVar7 = "a NATURAL join may not have an ON or USING clause";
            goto LAB_08072ca0;
          }
          j = 0;
          pEVar4 = (Expr *)0x0;
          if (0 < pTab1->nCol) {
            local_2c = 0;
            do {
                    /* Unresolved local var: char * zName@[DW_OP_reg6(ESI)] */
              pcVar7 = *(char **)((int)&pTab1->aCol->zName + local_2c);
              iVar3 = columnIndex(pTab,pcVar7);
              if (-1 < iVar3) {
                addWhereTerm(pcVar7,pTab1,pSVar6->zAlias,pTab,pRight->zAlias,(int)pRight->iCursor,
                             &p->pWhere);
              }
              j = j + 1;
              local_2c = local_2c + 0x14;
            } while (j < pTab1->nCol);
            goto LAB_08072bda;
          }
        }
        if (pEVar4 != (Expr *)0x0) {
          if (pSVar6->pUsing != (IdList *)0x0) {
            pcVar7 = "cannot have both ON and USING clauses in the same join";
LAB_08072ca0:
            sqlite3ErrorMsg(pParse,pcVar7);
            return 1;
          }
          if (pEVar4 != (Expr *)0x0) {
            setJoinExpr(pSVar6->pOn,(int)pRight->iCursor);
            pEVar4 = sqlite3ExprAnd(p->pWhere,pSVar6->pOn);
            p->pWhere = pEVar4;
            pSVar6->pOn = (Expr *)0x0;
          }
        }
        pIVar2 = pSVar6->pUsing;
                    /* Unresolved local var: IdList * pList@[???] */
        if ((pIVar2 != (IdList *)0x0) && (j = 0, 0 < pIVar2->nId)) {
          do {
                    /* Unresolved local var: char * zName@[DW_OP_reg6(ESI)] */
            pcVar7 = pIVar2->a[j].zName;
            iVar3 = columnIndex(pTab1,pcVar7);
            if ((iVar3 < 0) || (iVar3 = columnIndex(pTab,pcVar7), iVar3 < 0)) {
              pcVar7 = "cannot join using column %s - column not present in both tables";
              goto LAB_08072ca0;
            }
            addWhereTerm(pcVar7,pTab1,pSVar6->zAlias,pTab,pRight->zAlias,(int)pRight->iCursor,
                         &p->pWhere);
            j = j + 1;
          } while (j < pIVar2->nId);
        }
        sVar5 = pSVar1->nSrc;
      }
      i = i + 1;
      pRight = pRight + 1;
      pSVar6 = pSVar6 + 1;
    } while (i < sVar5 + -1);
  }
  return 0;
}



