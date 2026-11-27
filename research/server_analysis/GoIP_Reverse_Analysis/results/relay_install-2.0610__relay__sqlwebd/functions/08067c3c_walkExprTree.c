/* FUNCTION walkExprTree @ 08067c3c */

int32_t walkExprTree(Expr *pExpr,_func_int32_t_void_ptr_Expr_ptr *xFunc,void *pArg)

{
  int32_t iVar1;
  int32_t iVar2;
  int32_t rc;
  
  if (pExpr == (Expr *)0x0) {
    return 0;
  }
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
    iVar2 = walkExprList(pExpr->pList,xFunc,pArg);
    if (iVar2 != 0) {
      return 1;
    }
  }
  return (uint)(1 < iVar1);
}



