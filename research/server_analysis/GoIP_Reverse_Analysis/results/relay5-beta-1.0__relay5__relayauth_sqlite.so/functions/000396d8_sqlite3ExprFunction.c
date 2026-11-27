/* FUNCTION sqlite3ExprFunction @ 000396d8 */

Expr * sqlite3ExprFunction(ExprList *pList,Token *pToken)

{
  undefined4 uVar1;
  uchar *puVar2;
  Expr *pEVar3;
  
                    /* Unresolved local var: Expr * pNew@[DW_OP_reg1(ECX)] */
  pEVar3 = sqlite3Malloc(0x44,1);
  if (pEVar3 == (Expr *)0x0) {
    sqlite3ExprListDelete(pList);
    return (Expr *)0x0;
  }
  pEVar3->op = 0x95;
  pEVar3->pList = pList;
  uVar1 = *(undefined4 *)&pToken->field_0x4;
  puVar2 = pToken->z;
  (pEVar3->token).z = puVar2;
  (pEVar3->span).z = puVar2;
  *(undefined4 *)&(pEVar3->token).field_0x4 = uVar1;
  *(undefined4 *)&(pEVar3->span).field_0x4 = uVar1;
  return pEVar3;
}



