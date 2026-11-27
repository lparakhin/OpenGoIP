/* FUNCTION isLikeOrGlob @ 0807dec0 */

int32_t isLikeOrGlob(sqlite3 *db,Expr *pExpr,int32_t *pnPattern,int32_t *pisComplete)

{
  uchar uVar1;
  ExprList_item *pEVar2;
  Expr *p;
  Expr *pEVar3;
  uchar *puVar4;
  int32_t iVar5;
  CollSeq *pCVar6;
  int iVar7;
  int32_t noCase;
  char wc [3];
  
                    /* Unresolved local var: char * z@[DW_OP_reg1(ECX)]
                       Unresolved local var: Expr * pRight@[DW_OP_reg3(EBX)]
                       Unresolved local var: Expr * pLeft@[DW_OP_reg0(EAX)]
                       Unresolved local var: ExprList * pList@[DW_OP_reg0(EAX)]
                       Unresolved local var: int32_t c@[DW_OP_reg0(EAX)]
                       Unresolved local var: int32_t cnt@[DW_OP_reg2(EDX)]
                       Unresolved local var: CollSeq * pColl@[DW_OP_reg0(EAX)] */
  iVar5 = sqlite3IsLikeFunction(db,pExpr,&noCase,wc);
  if (iVar5 != 0) {
    pEVar2 = pExpr->pList->a;
    p = pEVar2->pExpr;
    if ((p->op == '_') && (pEVar3 = pEVar2[1].pExpr, pEVar3->op == '\a')) {
      pCVar6 = pEVar3->pColl;
      if (pCVar6 == (CollSeq *)0x0) {
        pCVar6 = db->pDfltColl;
      }
      if (((pCVar6->type == '\x01') && (noCase == 0)) || ((pCVar6->type == '\x02' && (noCase != 0)))
         ) {
        sqlite3DequoteExpr(p);
        puVar4 = (p->token).z;
        uVar1 = *puVar4;
        iVar7 = 0;
        if (((uVar1 != '\0') && (uVar1 != wc[0])) && (uVar1 != wc[1])) {
          while (uVar1 != wc[2]) {
            iVar7 = iVar7 + 1;
            uVar1 = puVar4[iVar7];
            if (((uVar1 == '\0') || (uVar1 == wc[0])) || (uVar1 == wc[1])) break;
          }
        }
        if ((iVar7 != 0) && (puVar4[iVar7] != 0xff)) {
          iVar5 = 0;
          if ((puVar4[iVar7] == wc[0]) && (puVar4[iVar7 + 1] == '\0')) {
            iVar5 = 1;
          }
          *pisComplete = iVar5;
          *pnPattern = iVar7;
          return 1;
        }
      }
    }
  }
  return 0;
}



