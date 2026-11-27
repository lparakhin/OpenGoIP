/* FUNCTION sqlite3IndexAffinityOk @ 000393d8 */

int sqlite3IndexAffinityOk(Expr *pExpr,char idx_affinity)

{
  char cVar1;
  bool bVar2;
  
                    /* Unresolved local var: char aff@[DW_OP_reg0(EAX)] */
  cVar1 = comparisonAffinity(pExpr);
  if (cVar1 == 'a') {
    bVar2 = idx_affinity == 'a';
  }
  else {
    if (cVar1 == 'b') {
      return 1;
    }
    bVar2 = 'b' < idx_affinity;
  }
  return (uint)bVar2;
}



