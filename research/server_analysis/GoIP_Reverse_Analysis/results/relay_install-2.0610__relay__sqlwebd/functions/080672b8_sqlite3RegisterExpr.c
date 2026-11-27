/* FUNCTION sqlite3RegisterExpr @ 080672b8 */

Expr * __regparm1 sqlite3RegisterExpr(Parse *pParse,Token *pToken)

{
  undefined4 p;
  Expr *pEVar1;
  int32_t p1;
  Expr *pEVar2;
  Token *in_stack_00000008;
  
                    /* Unresolved local var: Vdbe * v@[DW_OP_reg6(ESI)]
                       Unresolved local var: Expr * p@[DW_OP_reg3(EBX)]
                       Unresolved local var: int32_t depth@[???] */
  p = *(undefined4 *)&pToken[1].field_0x4;
  if (*(char *)((int)&pToken[2].z + 3) == '\0') {
    sqlite3ErrorMsg((Parse *)pToken,"near \"%T\": syntax error");
    pEVar2 = (Expr *)0x0;
  }
  else {
    pEVar2 = (Expr *)0x0;
    if (ZPULL(p,0,1) != 0 || pToken[1].n != 0) {
      pEVar1 = sqlite3Expr(0x87,(Expr *)0x0,(Expr *)0x0,in_stack_00000008);
      pEVar2 = (Expr *)0x0;
      if (pEVar1 != (Expr *)0x0) {
        p1 = __strtol_internal(in_stack_00000008->z + 1,0,10,0);
        pEVar1->iTable = *(int32_t *)&pToken[3].field_0x4;
        *(int *)&pToken[3].field_0x4 = *(int *)&pToken[3].field_0x4 + 1;
        sqlite3VdbeAddOp((Vdbe *)p,10,p1,0);
        sqlite3VdbeAddOp((Vdbe *)p,0x6b,pEVar1->iTable,1);
        pEVar2 = pEVar1;
      }
    }
  }
  return pEVar2;
}



