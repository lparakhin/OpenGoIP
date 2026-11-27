/* FUNCTION sqlite3IndexAffinityOk @ 08067604 */

int32_t sqlite3IndexAffinityOk(Expr *pExpr,char idx_affinity)

{
  char cVar1;
  int32_t iVar2;
  
                    /* Unresolved local var: char aff@[DW_OP_reg0(EAX)] */
  cVar1 = comparisonAffinity(pExpr);
  iVar2 = 0;
  if ((((cVar1 == 'o') || ((cVar1 == 'n' && (idx_affinity == 'i')))) ||
      ((cVar1 == 'i' && (idx_affinity == 'n')))) || (cVar1 == idx_affinity)) {
    iVar2 = 1;
  }
  return iVar2;
}



