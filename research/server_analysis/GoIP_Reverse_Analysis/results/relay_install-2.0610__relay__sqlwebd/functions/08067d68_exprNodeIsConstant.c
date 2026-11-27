/* FUNCTION exprNodeIsConstant @ 08067d68 */

int32_t exprNodeIsConstant(void *pArg,Expr *pExpr)

{
  byte bVar1;
  bool bVar2;
  
  bVar1 = pExpr->op;
  if (bVar1 == 0x1e) goto LAB_08067d90;
  if (bVar1 < 0x1f) {
    if (bVar1 != 6) {
      if (bVar1 < 6) {
        return 0;
      }
      if (9 < bVar1) {
        return 0;
      }
      goto LAB_08067d90;
    }
    bVar2 = *(int *)pArg == 2;
  }
  else {
    if (bVar1 == 0x76) goto LAB_08067d90;
    if (0x76 < bVar1) {
      if ((bVar1 != 0x78) && (bVar1 != 0x89)) {
        return 0;
      }
      goto LAB_08067d90;
    }
    if (bVar1 != 0x48) {
      return 0;
    }
    bVar2 = pExpr->pSelect == (Select *)0x0;
  }
  if (bVar2) {
    return 0;
  }
LAB_08067d90:
  *(undefined4 *)pArg = 0;
  return 2;
}



