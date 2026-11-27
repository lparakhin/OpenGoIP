/* FUNCTION walkExprList @ 00039e78 */

int __regparm1 walkExprList(ExprList *p,_func_int_void_ptr_Expr_ptr *xFunc,void *pArg)

{
  int iVar1;
  _func_int_void_ptr_Expr_ptr *in_EDX;
  ExprList_item *pEVar2;
  int iVar3;
  
                    /* Unresolved local var: int i@[DW_OP_reg6(ESI)]
                       Unresolved local var: ExprList_item * pItem@[DW_OP_reg3(EBX)] */
  if (p != (ExprList *)0x0) {
    pEVar2 = p->a;
    for (iVar3 = p->nExpr; 0 < iVar3; iVar3 = iVar3 + -1) {
      iVar1 = walkExprTree(pEVar2->pExpr,in_EDX,xFunc);
      if (iVar1 != 0) {
        return 1;
      }
      pEVar2 = pEVar2 + 1;
    }
  }
  return 0;
}



