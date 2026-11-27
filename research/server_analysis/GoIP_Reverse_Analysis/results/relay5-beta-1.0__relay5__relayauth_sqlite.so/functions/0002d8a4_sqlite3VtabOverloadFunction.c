/* FUNCTION sqlite3VtabOverloadFunction @ 0002d8a4 */

FuncDef * sqlite3VtabOverloadFunction(FuncDef *pDef,int nArg,Expr *pExpr)

{
  char *z;
  char cVar1;
  Table *pTVar2;
  sqlite3_vtab *psVar3;
  sqlite3_module *psVar4;
  u8 uVar5;
  u8 uVar6;
  byte bVar7;
  byte *p;
  int iVar8;
  FuncDef *pFVar9;
  uint uVar10;
  byte *pbVar11;
  char *pcVar12;
  FuncDef *pFVar13;
  sqlite3_module *pMod;
  _func_void_sqlite3_context_ptr_int_sqlite3_value_ptr_ptr *xFunc;
  void *pArg;
  
                    /* Unresolved local var: Table * pTab@[DW_OP_reg2(EDX)]
                       Unresolved local var: sqlite3_vtab * pVtab@[DW_OP_reg3(EBX)]
                       Unresolved local var: FuncDef * pNew@[DW_OP_reg3(EBX)]
                       Unresolved local var: int rc@[DW_OP_reg3(EBX)]
                       Unresolved local var: char * zLowerName@[DW_OP_reg7(EDI)]
                       Unresolved local var: uchar * z@[DW_OP_reg2(EDX)] */
  if ((((pExpr != (Expr *)0x0) && (pExpr->op == 0x96)) &&
      (pTVar2 = pExpr->pTab, pTVar2 != (Table *)0x0)) && (pTVar2->isVirtual != '\0')) {
    psVar3 = pTVar2->pVtab;
    psVar4 = psVar3->pModule;
    if (psVar4->xFindFunction !=
        (_func_int_sqlite3_vtab_ptr_int_char_ptr__func_void_sqlite3_context_ptr_int_sqlite3_value_ptr_ptr_ptr_ptr_void_ptr_ptr
         *)0x0) {
      z = pDef->zName;
      p = (byte *)sqlite3StrDup(z);
      bVar7 = *p;
      pbVar11 = p;
      while (bVar7 != 0) {
        *pbVar11 = ""[bVar7];
        pbVar11 = pbVar11 + 1;
        bVar7 = *pbVar11;
      }
      iVar8 = (*psVar4->xFindFunction)(psVar3,nArg,(char *)p,&xFunc,&pArg);
      sqlite3FreeX(p);
      if (iVar8 != 0) {
        uVar10 = 0xffffffff;
        pcVar12 = z;
        do {
          if (uVar10 == 0) break;
          uVar10 = uVar10 - 1;
          cVar1 = *pcVar12;
          pcVar12 = pcVar12 + 1;
        } while (cVar1 != '\0');
        pFVar9 = sqlite3Malloc(~uVar10 + 0x1f,1);
        if (pFVar9 != (FuncDef *)0x0) {
          pFVar13 = pFVar9;
          for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
            uVar5 = pDef->iPrefEnc;
            uVar6 = pDef->needCollSeq;
            pFVar13->nArg = pDef->nArg;
            pFVar13->iPrefEnc = uVar5;
            pFVar13->needCollSeq = uVar6;
            pDef = (FuncDef *)&pDef->flags;
            pFVar13 = (FuncDef *)&pFVar13->flags;
          }
          strcpy(pFVar9->zName,z);
          pFVar9->xFunc = xFunc;
          pFVar9->pUserData = pArg;
          pFVar9->flags = pFVar9->flags | 4;
          pDef = pFVar9;
        }
      }
    }
  }
  return pDef;
}



