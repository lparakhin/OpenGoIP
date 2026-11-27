/* FUNCTION sqlite3CompareAffinity @ 0003932c */

char sqlite3CompareAffinity(Expr *pExpr,char aff2)

{
  char cVar1;
  
                    /* Unresolved local var: char aff1@[DW_OP_reg0(EAX)] */
  cVar1 = sqlite3ExprAffinity(pExpr);
  if (cVar1 == '\0') {
    if (aff2 == '\0') {
      return 'b';
    }
  }
  else if (aff2 != '\0') {
    if ((cVar1 < 'c') && (aff2 < 'c')) {
      return 'b';
    }
    return 'c';
  }
  return cVar1 + aff2;
}



