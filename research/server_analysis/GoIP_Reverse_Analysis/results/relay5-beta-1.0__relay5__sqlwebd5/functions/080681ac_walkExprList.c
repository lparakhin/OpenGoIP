/* FUNCTION walkExprList @ 080681ac */

int32_t walkExprList(ExprList *p,_func_int32_t_void_ptr_Expr_ptr *xFunc,void *pArg)

{
  int32_t iVar1;
  ExprList_item *pEVar2;
  int iVar3;
  
                    /* Unresolved local var: int32_t i@[DW_OP_reg6(ESI)]
                       Unresolved local var: ExprList_item * pItem@[DW_OP_reg3(EBX)] */
  if (p != (ExprList *)0x0) {
    iVar3 = p->nExpr;
    pEVar2 = p->a;
    if (0 < iVar3) {
      do {
        iVar1 = walkExprTree(pEVar2->pExpr,xFunc,pArg);
        if (iVar1 != 0) {
          return 1;
        }
        iVar3 = iVar3 + -1;
        pEVar2 = pEVar2 + 1;
      } while (0 < iVar3);
    }
  }
  return 0;
}



