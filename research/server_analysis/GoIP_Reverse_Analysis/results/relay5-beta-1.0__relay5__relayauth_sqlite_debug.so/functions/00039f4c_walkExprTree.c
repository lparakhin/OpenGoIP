/* FUNCTION walkExprTree @ 00039f4c */

int __regparm2 walkExprTree(Expr *pExpr,_func_int_void_ptr_Expr_ptr *xFunc,void *pArg)

{
  int iVar1;
  int iVar2;
  Expr *pArg_00;
  int rc;
  
  if (pExpr == (Expr *)0x0) {
    return 0;
  }
  pArg_00 = pExpr;
  iVar1 = (*xFunc)(pArg,pExpr);
  if (iVar1 == 0) {
    iVar2 = walkExprTree(pExpr->pLeft,xFunc,pArg);
    if (iVar2 != 0) {
      return 1;
    }
    iVar2 = walkExprTree(pExpr->pRight,xFunc,pArg);
    if (iVar2 != 0) {
      return 1;
    }
    iVar2 = walkExprList(pExpr->pList,pArg,pArg_00);
    if (iVar2 != 0) {
      return 1;
    }
  }
  return (uint)(1 < iVar1);
}



