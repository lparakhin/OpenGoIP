/* FUNCTION walkSelectExpr @ 080681f8 */

int32_t walkSelectExpr(Select *p,_func_int32_t_void_ptr_Expr_ptr *xFunc,void *pArg)

{
  walkExprList(p->pEList,xFunc,pArg);
  walkExprTree(p->pWhere,xFunc,pArg);
  walkExprList(p->pGroupBy,xFunc,pArg);
  walkExprTree(p->pHaving,xFunc,pArg);
  walkExprList(p->pOrderBy,xFunc,pArg);
  return 0;
}



