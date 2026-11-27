/* FUNCTION resolveAttachExpr @ 00055f80 */

int __regparm3 resolveAttachExpr(NameContext *pName,Expr *pExpr)

{
  int iVar1;
  
                    /* Unresolved local var: int rc@[DW_OP_reg1(ECX)] */
  iVar1 = 0;
  if (pExpr != (Expr *)0x0) {
    if (pExpr->op == '\x17') {
      pExpr->op = 'X';
      return 0;
    }
    iVar1 = sqlite3ExprResolveNames(pName,pExpr);
  }
  return iVar1;
}



