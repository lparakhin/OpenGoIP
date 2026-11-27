/* FUNCTION sqlite3ExprFunction @ 080673cc */

Expr * sqlite3ExprFunction(ExprList *pList,Token *pToken)

{
  uchar *puVar1;
  undefined4 uVar2;
  Expr *pEVar3;
  
                    /* Unresolved local var: Expr * pNew@[DW_OP_reg1(ECX)] */
  pEVar3 = sqlite3Malloc(0x40);
  if (pEVar3 == (Expr *)0x0) {
    sqlite3ExprListDelete(pList);
    pEVar3 = (Expr *)0x0;
  }
  else {
    pEVar3->op = '\x06';
    pEVar3->pList = pList;
    if (pToken == (Token *)0x0) {
      (pEVar3->token).z = (uchar *)0x0;
    }
    else {
      puVar1 = pToken->z;
      *(undefined4 *)&(pEVar3->token).field_0x4 = *(undefined4 *)&pToken->field_0x4;
      (pEVar3->token).z = puVar1;
    }
    uVar2 = *(undefined4 *)&(pEVar3->token).field_0x4;
    (pEVar3->span).z = (pEVar3->token).z;
    *(undefined4 *)&(pEVar3->span).field_0x4 = uVar2;
  }
  return pEVar3;
}



