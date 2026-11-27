/* FUNCTION sqlite3ExprIsInteger @ 0003a01c */

int sqlite3ExprIsInteger(Expr *p,int *pValue)

{
  byte bVar1;
  int iVar2;
  int v;
  
  bVar1 = p->op;
  if (bVar1 == 0x56) {
    iVar2 = sqlite3ExprIsInteger(p->pLeft,pValue);
    return iVar2;
  }
  if (bVar1 < 0x57) {
    if ((bVar1 == 0x55) && (iVar2 = sqlite3ExprIsInteger(p->pLeft,&v), iVar2 != 0)) {
      *pValue = -v;
      return 1;
    }
  }
  else if ((bVar1 == 0x7d) && (iVar2 = sqlite3GetInt32((char *)(p->token).z,pValue), iVar2 != 0)) {
    return 1;
  }
  return 0;
}



