/* FUNCTION sqlite3CodeSubselect @ 0003b418 */

void sqlite3CodeSubselect(Parse *pParse,Expr *pExpr)

{
  ExprList *pEVar1;
  Select *p;
  Vdbe *p_00;
  uint uVar2;
  int iVar3;
  Expr *pEVar4;
  int iVar5;
  KeyInfo *pKVar6;
  ExprList_item *pEVar7;
  int op;
  int iVar8;
  int sop;
  Expr *pE2;
  int addr;
  Vdbe *v;
  int testAddr;
  char affinity;
  KeyInfo keyInfo;
  
  testAddr = 0;
  p_00 = sqlite3GetVdbe(pParse);
  if (p_00 == (Vdbe *)0x0) {
    return;
  }
  if (((pExpr->flags & 0x20) == 0) && (pParse->trigStack == (TriggerStack *)0x0)) {
                    /* Unresolved local var: int mem@[???] */
    iVar3 = pParse->nMem;
    pParse->nMem = iVar3 + 1;
    sqlite3VdbeAddOp(p_00,1,iVar3,0);
    testAddr = sqlite3VdbeAddOp(p_00,10,0,0);
    sqlite3VdbeAddOp(p_00,0x31,1,iVar3);
    uVar2 = (uint)pExpr->op;
    iVar3 = uVar2 - 0x41;
    if (iVar3 == 0) {
LAB_0003b4c4:
      affinity = sqlite3ExprAffinity(pExpr->pLeft);
      iVar3 = pParse->nTab;
      pParse->nTab = iVar3 + 1;
      pExpr->iTable = iVar3;
      iVar3 = sqlite3VdbeAddOp(p_00,0x79,iVar3,0);
      pKVar6 = &keyInfo;
      for (iVar5 = 4; iVar5 != 0; iVar5 = iVar5 + -1) {
        pKVar6->enc = '\0';
        pKVar6->incrKey = '\0';
        *(undefined2 *)&pKVar6->field_0x2 = 0;
        pKVar6 = (KeyInfo *)&pKVar6->nField;
      }
      keyInfo.nField = 1;
      sqlite3VdbeAddOp(p_00,0x68,pExpr->iTable,1);
      if (pExpr->pSelect == (Select *)0x0) {
        pEVar1 = pExpr->pList;
        if (pEVar1 != (ExprList *)0x0) {
                    /* Unresolved local var: int i@[DW_OP_reg3(EBX)]
                       Unresolved local var: ExprList * pList@[???]
                       Unresolved local var: ExprList_item * pItem@[DW_OP_reg7(EDI)] */
          if (affinity == '\0') {
            affinity = 'b';
          }
          keyInfo.aColl[0] = pExpr->pLeft->pColl;
          pEVar7 = pEVar1->a;
          for (iVar5 = pEVar1->nExpr; 0 < iVar5; iVar5 = iVar5 + -1) {
            pEVar4 = pEVar7->pExpr;
            if ((0 < testAddr) && (iVar8 = sqlite3ExprIsConstant(pEVar4), iVar8 == 0)) {
              sqlite3VdbeChangeToNoop(p_00,testAddr + -1,3);
              testAddr = 0;
            }
            sqlite3ExprCode(pParse,pEVar4);
            sqlite3VdbeOp3(p_00,0x5b,1,0,&affinity,1);
            sqlite3VdbeAddOp(p_00,0x6f,pExpr->iTable,0);
            pEVar7 = pEVar7 + 1;
          }
        }
      }
      else {
                    /* Unresolved local var: int iParm@[???]
                       Unresolved local var: ExprList * pEList@[DW_OP_reg0(EAX)] */
        sqlite3Select(pParse,pExpr->pSelect,6,affinity * 0x10000 + pExpr->iTable,(Select *)0x0,0,
                      (int *)0x0,(char *)0x0);
        pEVar1 = pExpr->pSelect->pEList;
        if ((pEVar1 != (ExprList *)0x0) && (0 < pEVar1->nExpr)) {
          keyInfo.aColl[0] = binaryCompareCollSeq(pParse,pExpr->pLeft,pEVar1->a->pExpr);
        }
      }
      sqlite3VdbeChangeP3(p_00,iVar3,(char *)&keyInfo,-6);
      goto joined_r0x0003b64a;
    }
  }
  else {
    uVar2 = (uint)pExpr->op;
    iVar3 = uVar2 - 0x41;
    if (uVar2 == 0x41) goto LAB_0003b4c4;
  }
  if (SBORROW4(uVar2,0x41) == iVar3 < 0) {
    if (uVar2 != 0x6f) goto joined_r0x0003b64a;
  }
  else if (uVar2 != 0x11) goto joined_r0x0003b64a;
                    /* Unresolved local var: Select * pSel@[DW_OP_reg7(EDI)]
                       Unresolved local var: int iMem@[???] */
  iVar3 = pParse->nMem;
  pParse->nMem = iVar3 + 1;
  pExpr->iColumn = iVar3;
  p = pExpr->pSelect;
  if (pExpr->op == 'o') {
    sop = 5;
    iVar8 = 0;
    op = 0x85;
    iVar5 = iVar3;
  }
  else {
    sop = 10;
    op = 0x31;
    iVar5 = 0;
    iVar8 = iVar3;
  }
  sqlite3VdbeAddOp(p_00,op,iVar5,iVar8);
  sqlite3ExprDelete(p->pLimit);
  pEVar4 = sqlite3Expr(0x7d,(Expr *)0x0,(Expr *)0x0,&sqlite3CodeSubselect::lexical_block_2::one);
  p->pLimit = pEVar4;
  sqlite3Select(pParse,p,sop,iVar3,(Select *)0x0,0,(int *)0x0,(char *)0x0);
joined_r0x0003b64a:
  if (testAddr == 0) {
    return;
  }
  sqlite3VdbeJumpHere(p_00,testAddr);
  return;
}



