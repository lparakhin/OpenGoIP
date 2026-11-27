/* FUNCTION nameResolverStep @ 08068a00 */

int32_t nameResolverStep(void *pArg,Expr *pExpr)

{
  byte bVar1;
  u8 enc;
  Parse *pParse_00;
  ExprList *pEVar2;
  uchar *zName;
  Expr *pEVar3;
  bool bVar4;
  bool bVar5;
  FuncDef *pFVar6;
  Expr *pEVar7;
  uint nName;
  int iVar8;
  int iVar9;
  Token *pDbToken;
  Token *pTableToken;
  char *zFormat;
  char *zId;
  int32_t is_agg;
  int32_t wrong_num_args;
  int32_t no_such_func;
  int32_t n;
  ExprList *pList;
  Parse *pParse;
  
                    /* Unresolved local var: NameContext * pNC@[???]
                       Unresolved local var: SrcList * pSrcList@[???] */
  if (pExpr == (Expr *)0x0) {
    return 1;
  }
  pParse_00 = *(Parse **)pArg;
  if ((pExpr->flags & 4) != 0) {
    return 1;
  }
  bVar1 = pExpr->op;
  pExpr->flags = pExpr->flags | 4;
  if (bVar1 == 0x48) {
LAB_08068c2c:
                    /* Unresolved local var: int32_t nRef@[DW_OP_reg3(EBX)] */
    if ((pExpr->pSelect != (Select *)0x0) &&
       (iVar8 = *(int *)((int)pArg + 0xc), sqlite3SelectResolve(pParse_00,pExpr->pSelect,pArg),
       iVar8 != *(int *)((int)pArg + 0xc))) {
      pExpr->flags = pExpr->flags | 0x20;
    }
    return 0;
  }
  if (0x48 < bVar1) {
    if (bVar1 == 0x76) goto LAB_08068c2c;
    if (0x76 < bVar1) {
      if (bVar1 != 0x78) {
        if (bVar1 != 0x89) {
          return 0;
        }
        goto LAB_08068c2c;
      }
      pEVar7 = pExpr->pRight;
      if (pEVar7->op == '\x1e') {
        pEVar3 = pExpr->pLeft;
        pDbToken = (Token *)0x0;
      }
      else {
        pEVar3 = pEVar7->pLeft;
        pDbToken = &pExpr->pLeft->token;
        pEVar7 = pEVar7->pRight;
      }
      pTableToken = &pEVar3->token;
      goto LAB_08068bea;
    }
    if (bVar1 != 0x5f) {
      return 0;
    }
    if (*(pExpr->token).z == '\'') {
      return 0;
    }
LAB_08068bdd:
    pTableToken = (Token *)0x0;
    pDbToken = (Token *)0x0;
    pEVar7 = pExpr;
LAB_08068bea:
                    /* Unresolved local var: Token * pColumn@[DW_OP_reg0(EAX)]
                       Unresolved local var: Token * pTable@[DW_OP_reg2(EDX)]
                       Unresolved local var: Token * pDb@[DW_OP_reg1(ECX)]
                       Unresolved local var: Expr * pRight@[DW_OP_reg0(EAX)] */
    lookupName(pParse_00,pDbToken,pTableToken,&pEVar7->token,pArg,pExpr);
    return 1;
  }
  if (bVar1 != 10) {
    if (10 < bVar1) {
      if (bVar1 != 0x1e) {
        return 0;
      }
      goto LAB_08068bdd;
    }
    if (bVar1 != 6) {
      return 0;
    }
  }
                    /* Unresolved local var: int32_t i@[DW_OP_reg6(ESI)]
                       Unresolved local var: int32_t nId@[DW_OP_reg3(EBX)]
                       Unresolved local var: FuncDef * pDef@[DW_OP_reg0(EAX)]
                       Unresolved local var: int32_t enc@[???] */
  pEVar2 = pExpr->pList;
  n = 0;
  if (pEVar2 != (ExprList *)0x0) {
    n = pEVar2->nExpr;
  }
  zName = (pExpr->token).z;
  bVar4 = false;
  bVar5 = false;
  is_agg = 0;
  enc = pParse_00->db->enc;
  nName = (pExpr->token).n;
  pFVar6 = sqlite3FindFunction(pParse_00->db,(char *)zName,nName,n,enc,0);
  if (pFVar6 == (FuncDef *)0x0) {
    pFVar6 = sqlite3FindFunction(pParse_00->db,(char *)zName,nName,-1,enc,0);
    if (pFVar6 == (FuncDef *)0x0) {
      bVar4 = true;
    }
    else {
      bVar5 = true;
    }
  }
  else {
    is_agg = (int32_t)(pFVar6->xFunc ==
                      (_func_void_sqlite3_context_ptr_int32_t_sqlite3_value_ptr_ptr *)0x0);
  }
  if ((is_agg == 0) || (*(char *)((int)pArg + 0x14) != '\0')) {
    if (bVar4) {
      zFormat = "no such function: %.*s";
    }
    else {
      if (!bVar5) goto LAB_08068afb;
      zFormat = "wrong number of arguments to function %.*s()";
    }
    sqlite3ErrorMsg(pParse_00,zFormat,nName,zName);
    *(int *)((int)pArg + 0x10) = *(int *)((int)pArg + 0x10) + 1;
  }
  else {
    sqlite3ErrorMsg(pParse_00,"misuse of aggregate function %.*s()",nName,zName);
    *(int *)((int)pArg + 0x10) = *(int *)((int)pArg + 0x10) + 1;
    is_agg = 0;
  }
LAB_08068afb:
  if (is_agg != 0) {
    pExpr->op = '\b';
    *(undefined1 *)((int)pArg + 0x15) = 1;
    *(undefined1 *)((int)pArg + 0x14) = 0;
  }
  if ((*(int *)((int)pArg + 0x10) == 0) && (0 < n)) {
    iVar8 = 0;
    iVar9 = 0;
    do {
      walkExprTree(*(Expr **)((int)&pEVar2->a->pExpr + iVar8),nameResolverStep,pArg);
      iVar8 = iVar8 + 0xc;
      iVar9 = iVar9 + 1;
      if (*(int *)((int)pArg + 0x10) != 0) break;
    } while (iVar9 < n);
  }
  if (is_agg != 0) {
    *(undefined1 *)((int)pArg + 0x14) = 1;
  }
  return is_agg;
}



