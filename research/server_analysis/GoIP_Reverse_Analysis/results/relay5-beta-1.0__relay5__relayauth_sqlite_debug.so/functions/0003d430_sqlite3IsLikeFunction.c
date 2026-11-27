/* FUNCTION sqlite3IsLikeFunction @ 0003d430 */

int sqlite3IsLikeFunction(sqlite3 *db,Expr *pExpr,int *pIsNocase,char *aWc)

{
  undefined2 *puVar1;
  FuncDef *pFVar2;
  int iVar3;
  
                    /* Unresolved local var: FuncDef * pDef@[DW_OP_reg1(ECX)] */
  iVar3 = 0;
  if ((pExpr->op == 0x95) && (pExpr->pList->nExpr == 2)) {
    pFVar2 = sqlite3FindFunction(db,(char *)(pExpr->token).z,(pExpr->token).n,2,'\x01',0);
    if ((pFVar2 == (FuncDef *)0x0) || ((pFVar2->flags & 1) == 0)) {
      iVar3 = 0;
    }
    else {
      puVar1 = pFVar2->pUserData;
      *(undefined2 *)aWc = *puVar1;
      aWc[2] = *(char *)(puVar1 + 1);
      iVar3 = 1;
      *pIsNocase = (pFVar2->flags >> 1 ^ 1) & 1;
    }
  }
  return iVar3;
}



