/* FUNCTION nameResolverStep @ 0003a764 */

int nameResolverStep(void *pArg,Expr *pExpr)

{
  byte bVar1;
  u8 enc;
  Parse *pParse;
  Expr *pEVar2;
  ExprList *pEVar3;
  uchar *zName;
  bool bVar4;
  Expr *pEVar5;
  FuncDef *pFVar6;
  int iVar7;
  uint nName;
  Token *pDbToken;
  int iVar8;
  Token *pTableToken;
  code *zFormat;
  int nRef;
  char *zId;
  int nId;
  int is_agg;
  int wrong_num_args;
  int n;
  ExprList *pList;
  
                    /* Unresolved local var: NameContext * pNC@[???]
                       Unresolved local var: Parse * pParse@[DW_OP_reg7(EDI)] */
  if (pExpr == (Expr *)0x0) {
    return 1;
  }
  pParse = *(Parse **)pArg;
  if ((pExpr->flags & 4) != 0) {
    return 1;
  }
  bVar1 = pExpr->op;
  pExpr->flags = pExpr->flags | 4;
  if (bVar1 == 0x6f) goto LAB_0003a7f8;
  if (bVar1 < 0x70) {
    if (bVar1 != 0x17) {
      if (bVar1 < 0x18) {
        if (bVar1 != 0x11) {
          return 0;
        }
LAB_0003a7f8:
        if (pExpr->pSelect != (Select *)0x0) {
          iVar7 = *(int *)((int)pArg + 0xc);
          if (*(char *)((int)pArg + 0x16) != '\0') {
            sqlite3ErrorMsg(pParse,"subqueries prohibited in CHECK constraints");
          }
          sqlite3SelectResolve(pParse,pExpr->pSelect,pArg);
          if (*(int *)((int)pArg + 0xc) != iVar7) {
            pExpr->flags = pExpr->flags | 0x20;
            return 0;
          }
        }
        return 0;
      }
      if (bVar1 == 0x41) goto LAB_0003a7f8;
      if (bVar1 != 0x58) {
        return 0;
      }
      if (*(pExpr->token).z == '\'') {
        return 0;
      }
    }
    pTableToken = (Token *)0x0;
    pDbToken = (Token *)0x0;
    pEVar5 = pExpr;
LAB_0003a909:
    lookupName(pParse,pDbToken,pTableToken,&pEVar5->token,pArg,pExpr);
    return 1;
  }
  if (bVar1 == 0x81) {
    if (*(char *)((int)pArg + 0x16) == '\0') {
      return 0;
    }
    sqlite3ErrorMsg(pParse,"parameters prohibited in CHECK constraints");
    return 0;
  }
  if (bVar1 < 0x82) {
    if (bVar1 != 0x71) {
      return 0;
    }
                    /* Unresolved local var: Token * pColumn@[DW_OP_reg0(EAX)]
                       Unresolved local var: Token * pTable@[DW_OP_reg1(ECX)]
                       Unresolved local var: Token * pDb@[DW_OP_reg2(EDX)]
                       Unresolved local var: Expr * pRight@[DW_OP_reg0(EAX)] */
    pEVar5 = pExpr->pRight;
    if (pEVar5->op == '\x17') {
      pEVar2 = pExpr->pLeft;
      pDbToken = (Token *)0x0;
    }
    else {
      pEVar2 = pEVar5->pLeft;
      pDbToken = &pExpr->pLeft->token;
      pEVar5 = pEVar5->pRight;
    }
    pTableToken = &pEVar2->token;
    goto LAB_0003a909;
  }
  if ((bVar1 != 0x95) && (bVar1 != 0x99)) {
    return 0;
  }
                    /* Unresolved local var: int no_such_func@[DW_OP_reg0(EAX)]
                       Unresolved local var: int i@[DW_OP_reg7(EDI)]
                       Unresolved local var: int auth@[DW_OP_reg0(EAX)]
                       Unresolved local var: FuncDef * pDef@[DW_OP_reg2(EDX)]
                       Unresolved local var: int enc@[???] */
  pEVar3 = pExpr->pList;
  n = 0;
  if (pEVar3 != (ExprList *)0x0) {
    n = pEVar3->nExpr;
  }
  zName = (pExpr->token).z;
  bVar4 = false;
  is_agg = 0;
  nName = (pExpr->token).n;
  enc = pParse->db->aDb->pSchema->enc;
  pFVar6 = sqlite3FindFunction(pParse->db,(char *)zName,nName,n,enc,0);
  if (pFVar6 == (FuncDef *)0x0) {
    pFVar6 = sqlite3FindFunction(pParse->db,(char *)zName,nName,-1,enc,0);
    bVar4 = true;
    if (pFVar6 != (FuncDef *)0x0) goto LAB_0003a8b1;
    zFormat = (code *)0x5e447;
LAB_0003a98e:
    sqlite3ErrorMsg(pParse,(char *)zFormat,nName,zName);
    *(int *)((int)pArg + 0x10) = *(int *)((int)pArg + 0x10) + 1;
  }
  else {
    is_agg = (int)(pFVar6->xFunc == (_func_void_sqlite3_context_ptr_int_sqlite3_value_ptr_ptr *)0x0)
    ;
LAB_0003a8b1:
    if (pFVar6 != (FuncDef *)0x0) {
      iVar7 = sqlite3AuthCheck(pParse,0x1f,(char *)0x0,pFVar6->zName,(char *)0x0);
      if (iVar7 != 0) {
        if (iVar7 == 1) {
          sqlite3ErrorMsg(pParse,"not authorized to use function: %s",pFVar6->zName,0);
          *(int *)((int)pArg + 0x10) = *(int *)((int)pArg + 0x10) + 1;
          pExpr->op = '\\';
        }
        else {
          pExpr->op = '\\';
        }
        return 1;
      }
    }
    if ((is_agg != 0) && (*(char *)((int)pArg + 0x14) == '\0')) {
      sqlite3ErrorMsg(pParse,"misuse of aggregate function %.*s()",nName,zName);
      *(int *)((int)pArg + 0x10) = *(int *)((int)pArg + 0x10) + 1;
      is_agg = 0;
      goto LAB_0003a9ac;
    }
    if (bVar4) {
      zFormat = FUN_0005e368;
      goto LAB_0003a98e;
    }
  }
  if (is_agg != 0) {
    pExpr->op = 0x97;
    *(undefined1 *)((int)pArg + 0x15) = 1;
    *(undefined1 *)((int)pArg + 0x14) = 0;
  }
LAB_0003a9ac:
  iVar7 = 0;
  if ((*(int *)((int)pArg + 0x10) == 0) && (0 < n)) {
    iVar8 = 0;
    do {
      walkExprTree(*(Expr **)((int)&pEVar3->a->pExpr + iVar8),nameResolverStep,pArg);
      iVar7 = iVar7 + 1;
      iVar8 = iVar8 + 0xc;
      if (*(int *)((int)pArg + 0x10) != 0) break;
    } while (iVar7 < n);
  }
  if (is_agg != 0) {
    *(undefined1 *)((int)pArg + 0x14) = 1;
  }
  return is_agg;
}



