/* FUNCTION binaryCompareP1 @ 0806764c */

/* WARNING: Unknown calling convention */

int32_t binaryCompareP1(Expr *pExpr1,Expr *pExpr2,int32_t jumpIfNull)

{
  char cVar1;
  int32_t iVar2;
  
                    /* Unresolved local var: char aff@[DW_OP_reg0(EAX)] */
  cVar1 = sqlite3ExprAffinity(pExpr2);
  cVar1 = sqlite3CompareAffinity(pExpr1,cVar1);
  iVar2 = (int32_t)cVar1;
  if (jumpIfNull != 0) {
    iVar2 = iVar2 + 0x100;
  }
  return iVar2;
}



