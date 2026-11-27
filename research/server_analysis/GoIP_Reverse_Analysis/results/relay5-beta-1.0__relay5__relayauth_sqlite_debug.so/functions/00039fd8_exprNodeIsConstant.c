/* FUNCTION exprNodeIsConstant @ 00039fd8 */

int exprNodeIsConstant(void *pArg,Expr *pExpr)

{
  byte bVar1;
  
  bVar1 = pExpr->op;
  if (bVar1 != 0x6f) {
    if (bVar1 < 0x70) {
      if (bVar1 != 0x17) {
        if (bVar1 < 0x18) {
          if (bVar1 != 0x11) {
            return 0;
          }
        }
        else {
          if (bVar1 != 0x41) {
            return 0;
          }
          if (pExpr->pSelect == (Select *)0x0) {
            return 0;
          }
        }
      }
    }
    else {
      if (bVar1 == 0x95) {
        if (*(int *)pArg == 2) {
          return 0;
        }
        *(undefined4 *)pArg = 0;
        return 2;
      }
      if (bVar1 < 0x96) {
        if (bVar1 != 0x71) {
          return 0;
        }
      }
      else if (0x98 < bVar1) {
        return 0;
      }
    }
  }
  *(undefined4 *)pArg = 0;
  return 2;
}



