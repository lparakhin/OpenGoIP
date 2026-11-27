/* FUNCTION sqlite3CodeSubselect @ 08068800 */

void sqlite3CodeSubselect(Parse *pParse,Expr *pExpr)

{
  byte bVar1;
  ExprList_item *pEVar2;
  Select *p;
  Vdbe *p_00;
  int32_t addr_00;
  int32_t iVar3;
  VdbeOp *pVVar4;
  Expr *pEVar5;
  ExprList *pEVar6;
  int iVar7;
  int iVar8;
  Token *pName;
  int32_t sop;
  Expr *pE2;
  ExprList_item *pItem;
  int32_t addr;
  int32_t testAddr;
  char affinity;
  KeyInfo keyInfo;
  
                    /* Unresolved local var: Vdbe * v@[DW_OP_reg7(EDI)] */
  testAddr = 0;
  p_00 = sqlite3GetVdbe(pParse);
  if (p_00 == (Vdbe *)0x0) {
    return;
  }
  if (((pExpr->flags & 0x20) == 0) && (pParse->trigStack == (TriggerStack *)0x0)) {
                    /* Unresolved local var: int32_t mem@[???] */
    iVar8 = pParse->nMem;
    pParse->nMem = iVar8 + 1;
    sqlite3VdbeAddOp(p_00,0x2e,iVar8,0);
    testAddr = sqlite3VdbeAddOp(p_00,0x37,0,0);
    sqlite3VdbeAddOp(p_00,0x46,1,iVar8);
  }
  bVar1 = pExpr->op;
  if (bVar1 != 0x76) {
    if (bVar1 < 0x77) {
      if (bVar1 == 0x48) {
        affinity = sqlite3ExprAffinity(pExpr->pLeft);
        pExpr->iTable = pParse->nTab;
        pParse->nTab = pParse->nTab + 1;
        addr_00 = sqlite3VdbeAddOp(p_00,0x1f,pExpr->iTable,0);
        keyInfo.enc = '\0';
        keyInfo.incrKey = '\0';
        keyInfo._2_2_ = 0;
                    /* Unresolved local var: void * __s@[???]
                       Unresolved local var: anon_union_4_3_97b55c25 * __u@[???]
                       Unresolved local var: __uint8_t __c@[???] */
        keyInfo.aSortOrder = (u8 *)0x0;
        keyInfo.aColl[0] = (CollSeq *)0x0;
        keyInfo.nField = 1;
        sqlite3VdbeAddOp(p_00,0x10,pExpr->iTable,1);
        if (pExpr->pSelect == (Select *)0x0) {
          pEVar6 = pExpr->pList;
          if (pEVar6 != (ExprList *)0x0) {
                    /* Unresolved local var: int32_t i@[DW_OP_reg3(EBX)]
                       Unresolved local var: ExprList * pList@[???] */
            if (affinity == '\0') {
              affinity = 'n';
            }
            keyInfo.aColl[0] = pExpr->pLeft->pColl;
            pEVar2 = pEVar6->a;
            for (iVar8 = pEVar6->nExpr; 0 < iVar8; iVar8 = iVar8 + -1) {
              pEVar5 = pEVar2->pExpr;
              if ((0 < testAddr) && (iVar3 = sqlite3ExprIsConstant(pEVar5), iVar3 == 0)) {
                    /* Unresolved local var: VdbeOp * aOp@[DW_OP_reg0(EAX)]
                       Unresolved local var: int32_t i@[DW_OP_reg2(EDX)] */
                pVVar4 = sqlite3VdbeGetOp(p_00,testAddr + -1);
                iVar7 = 2;
                do {
                  pVVar4->opcode = 'a';
                  pVVar4 = pVVar4 + 1;
                  iVar7 = iVar7 + -1;
                } while (-1 < iVar7);
                testAddr = 0;
              }
              sqlite3ExprCode(pParse,pEVar5);
              sqlite3VdbeOp3(p_00,0x3f,1,0,&affinity,1);
              sqlite3VdbeAddOp(p_00,5,pExpr->iTable,0);
              pEVar2 = pEVar2 + 1;
            }
          }
        }
        else {
                    /* Unresolved local var: int32_t iParm@[???]
                       Unresolved local var: ExprList * pEList@[DW_OP_reg0(EAX)] */
          sqlite3Select(pParse,pExpr->pSelect,6,affinity * 0x10000 + pExpr->iTable,(Select *)0x0,0,
                        (int32_t *)0x0,(char *)0x0);
          pEVar6 = pExpr->pSelect->pEList;
          if ((pEVar6 != (ExprList *)0x0) && (0 < pEVar6->nExpr)) {
            keyInfo.aColl[0] = binaryCompareCollSeq(pParse,pExpr->pLeft,pEVar6->a->pExpr);
          }
        }
        sqlite3VdbeChangeP3(p_00,addr_00,(char *)&keyInfo,-6);
      }
      goto LAB_08068859;
    }
    if (bVar1 != 0x89) goto LAB_08068859;
  }
                    /* Unresolved local var: Select * pSel@[DW_OP_reg3(EBX)] */
  pExpr->iColumn = pParse->nMem;
  pParse->nMem = pParse->nMem + 1;
  p = pExpr->pSelect;
  if (pExpr->op == 'v') {
    sop = 5;
  }
  else {
    sop = 10;
    sqlite3ExprListDelete(p->pEList);
    pName = (Token *)0x0;
    pEVar5 = sqlite3Expr(0x84,(Expr *)0x0,(Expr *)0x0,
                         &sqlite3CodeSubselect::lexical_block_1::lexical_block_1_0::one);
    pEVar6 = sqlite3ExprListAppend((ExprList *)0x0,pEVar5,pName);
    p->pEList = pEVar6;
  }
  sqlite3Select(pParse,p,sop,pExpr->iColumn,(Select *)0x0,0,(int32_t *)0x0,(char *)0x0);
LAB_08068859:
  if (testAddr != 0) {
    sqlite3VdbeJumpHere(p_00,testAddr);
  }
  return;
}



