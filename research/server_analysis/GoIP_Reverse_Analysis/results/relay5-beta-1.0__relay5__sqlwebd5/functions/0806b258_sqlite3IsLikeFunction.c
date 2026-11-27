/* FUNCTION sqlite3IsLikeFunction @ 0806b258 */

int32_t sqlite3IsLikeFunction(sqlite3 *db,Expr *pExpr,int32_t *pIsNocase,char *aWc)

{
  undefined2 *puVar1;
  FuncDef *pFVar2;
  
                    /* Unresolved local var: FuncDef * pDef@[DW_OP_reg1(ECX)] */
  if ((((pExpr->op == '\x06') && (pExpr->pList->nExpr == 2)) &&
      (pFVar2 = sqlite3FindFunction(db,(char *)(pExpr->token).z,(pExpr->token).n,2,'\x01',0),
      pFVar2 != (FuncDef *)0x0)) && ((pFVar2->flags & 1) != 0)) {
    puVar1 = pFVar2->pUserData;
    *(undefined2 *)aWc = *puVar1;
    aWc[2] = *(char *)(puVar1 + 1);
    *pIsNocase = ~(uint)(pFVar2->flags >> 1) & 1;
    return 1;
  }
  return 0;
}



