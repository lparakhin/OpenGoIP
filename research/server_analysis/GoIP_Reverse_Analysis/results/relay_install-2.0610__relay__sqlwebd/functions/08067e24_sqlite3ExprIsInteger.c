/* FUNCTION sqlite3ExprIsInteger @ 08067e24 */

int32_t __regparm2 sqlite3ExprIsInteger(Expr *p,int32_t *pValue)

{
  byte bVar1;
  int32_t iVar2;
  byte *in_stack_00000004;
  int32_t *in_stack_00000008;
  int32_t v;
  
  bVar1 = *in_stack_00000004;
  v = (int32_t)pValue;
  if (bVar1 == 0x5d) {
    iVar2 = sqlite3ExprIsInteger((Expr *)0x5d,(int32_t *)in_stack_00000004);
  }
  else {
    if (bVar1 < 0x5e) {
      if ((bVar1 == 0x5c) &&
         (iVar2 = sqlite3ExprIsInteger((Expr *)&v,(int32_t *)in_stack_00000004), iVar2 != 0)) {
        *in_stack_00000008 = -v;
        return 1;
      }
    }
    else if ((bVar1 == 0x84) &&
            (iVar2 = sqlite3GetInt32(*(char **)(in_stack_00000004 + 0x14),in_stack_00000008),
            iVar2 != 0)) {
      return 1;
    }
    iVar2 = 0;
  }
  return iVar2;
}



