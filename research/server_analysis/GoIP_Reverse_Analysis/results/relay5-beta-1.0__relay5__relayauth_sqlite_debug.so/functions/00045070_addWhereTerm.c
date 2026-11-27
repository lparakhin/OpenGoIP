/* FUNCTION addWhereTerm @ 00045070 */

void __regparm2
addWhereTerm(char *zCol,Table *pTab1,char *zAlias1,Table *pTab2,char *zAlias2,int iRightJoinTable,
            Expr **ppExpr)

{
  Expr *pEVar1;
  Expr *pEVar2;
  Expr *pLeft;
  Expr *pLeft_00;
  Expr *pE2a;
  Expr *pE1a;
  Table *pTab1_local;
  
                    /* Unresolved local var: Expr * pE1b@[DW_OP_reg6(ESI)]
                       Unresolved local var: Expr * pE1c@[DW_OP_reg6(ESI)]
                       Unresolved local var: Expr * pE2b@[DW_OP_reg3(EBX)]
                       Unresolved local var: Expr * pE2c@[DW_OP_reg0(EAX)]
                       Unresolved local var: Expr * pE@[DW_OP_reg2(EDX)] */
  pEVar1 = sqlite3CreateIdExpr(zCol);
  pEVar2 = sqlite3CreateIdExpr(zCol);
  if (zAlias1 == (char *)0x0) {
    zAlias1 = pTab1->zName;
  }
  pLeft = sqlite3CreateIdExpr(zAlias1);
  if (zAlias2 == (char *)0x0) {
    zAlias2 = pTab2->zName;
  }
  pLeft_00 = sqlite3CreateIdExpr(zAlias2);
  pEVar1 = sqlite3ExprOrFree(0x71,pLeft,pEVar1,(Token *)0x0);
  pEVar2 = sqlite3ExprOrFree(0x71,pLeft_00,pEVar2,(Token *)0x0);
  pEVar1 = sqlite3ExprOrFree(0x45,pEVar1,pEVar2,(Token *)0x0);
  if (pEVar1 != (Expr *)0x0) {
    pEVar1->flags = pEVar1->flags | 1;
    pEVar1->iRightJoinTable = iRightJoinTable;
  }
  pEVar1 = sqlite3ExprAnd(*ppExpr,pEVar1);
  if (pEVar1 != (Expr *)0x0) {
    *ppExpr = pEVar1;
  }
  return;
}



