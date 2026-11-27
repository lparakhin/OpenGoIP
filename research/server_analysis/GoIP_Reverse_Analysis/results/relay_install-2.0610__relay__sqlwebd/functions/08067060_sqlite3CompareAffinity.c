/* FUNCTION sqlite3CompareAffinity @ 08067060 */

char sqlite3CompareAffinity(Expr *pExpr,char aff2)

{
  char cVar1;
  
                    /* Unresolved local var: char aff1@[DW_OP_reg0(EAX)] */
  cVar1 = sqlite3ExprAffinity(pExpr);
  if (cVar1 == '\0') {
    if (aff2 == '\0') {
      return 'o';
    }
  }
  else if (aff2 != '\0') {
    if ((cVar1 == 'i') || (aff2 == 'i')) {
      return 'i';
    }
    if ((cVar1 == 'n') || (aff2 == 'n')) {
      return 'n';
    }
    return 'o';
  }
  return cVar1 + aff2;
}



