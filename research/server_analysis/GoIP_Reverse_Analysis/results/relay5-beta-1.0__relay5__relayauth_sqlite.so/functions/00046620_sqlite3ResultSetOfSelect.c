/* FUNCTION sqlite3ResultSetOfSelect @ 00046620 */

Table * sqlite3ResultSetOfSelect(Parse *pParse,char *zTabName,Select *pSelect)

{
  ExprList *pEVar1;
  ExprList_item *pEVar2;
  Expr *pExpr;
  uchar *puVar3;
  Expr *pEVar4;
  char cVar5;
  int iVar6;
  Table *pTable;
  char *pcVar7;
  Column *pCVar8;
  int iVar9;
  CollSeq *pCVar10;
  Token *pTVar11;
  uint uVar12;
  Table *pTVar13;
  int iVar14;
  char *pcVar15;
  NameContext *pNVar16;
  int local_6c;
  int nName;
  Expr *p;
  Column *pCol;
  Column *aCol;
  ExprList *pEList;
  int i;
  Table *pTab;
  NameContext sNC;
  
                    /* Unresolved local var: int j@[DW_OP_reg7(EDI)] */
  while (pSelect->pPrior != (Select *)0x0) {
    pSelect = pSelect->pPrior;
  }
  iVar6 = prepSelectStmt(pParse,pSelect);
  pTVar13 = (Table *)0x0;
  if (iVar6 == 0) {
    iVar6 = sqlite3SelectResolve(pParse,pSelect,(NameContext *)0x0);
    pTVar13 = (Table *)0x0;
    if (iVar6 == 0) {
      pTable = sqlite3Malloc(0x50,1);
      pTVar13 = (Table *)0x0;
      if (pTable != (Table *)0x0) {
        pTable->nRef = 1;
        pcVar7 = (char *)0x0;
        if (zTabName != (char *)0x0) {
          pcVar7 = sqlite3StrDup(zTabName);
        }
        pTable->zName = pcVar7;
        pEVar1 = pSelect->pEList;
        pTable->nCol = pEVar1->nExpr;
        pCVar8 = sqlite3Malloc(pTable->nCol * 0x14,1);
        pTable->aCol = pCVar8;
        i = 0;
        if (0 < pTable->nCol) {
          local_6c = 0;
          pCol = pCVar8;
          do {
                    /* Unresolved local var: Expr * pR@[DW_OP_reg0(EAX)]
                       Unresolved local var: char * zType@[DW_OP_reg0(EAX)]
                       Unresolved local var: char * zName@[DW_OP_reg3(EBX)]
                       Unresolved local var: CollSeq * pColl@[DW_OP_reg0(EAX)]
                       Unresolved local var: int cnt@[DW_OP_reg6(ESI)] */
            pEVar2 = pEVar1->a;
            pExpr = *(Expr **)((int)&pEVar2->pExpr + local_6c);
            pcVar7 = *(char **)((int)&pEVar2->zName + local_6c);
            if (pcVar7 == (char *)0x0) {
              if ((((pExpr->op == 'q') && (pEVar4 = pExpr->pRight, pEVar4 != (Expr *)0x0)) &&
                  (puVar3 = (pEVar4->token).z, puVar3 != (uchar *)0x0)) && (*puVar3 != '\0')) {
                pTVar11 = &pEVar4->token;
LAB_000468d3:
                pcVar7 = sqlite3MPrintf("%T",pTVar11);
              }
              else {
                puVar3 = (pExpr->span).z;
                if ((puVar3 != (uchar *)0x0) && (*puVar3 != '\0')) {
                  pTVar11 = &pExpr->span;
                  goto LAB_000468d3;
                }
                pcVar7 = sqlite3MPrintf("column%d",i + 1);
              }
              sqlite3Dequote(pcVar7);
              iVar6 = sqlite3MallocFailed();
            }
            else {
              pcVar7 = sqlite3StrDup(pcVar7);
              sqlite3Dequote(pcVar7);
              iVar6 = sqlite3MallocFailed();
            }
            if (iVar6 != 0) {
              sqlite3FreeX(pcVar7);
              sqlite3DeleteTable((sqlite3 *)0x0,pTable);
              return (Table *)0x0;
            }
            uVar12 = 0xffffffff;
            pcVar15 = pcVar7;
            do {
              if (uVar12 == 0) break;
              uVar12 = uVar12 - 1;
              cVar5 = *pcVar15;
              pcVar15 = pcVar15 + 1;
            } while (cVar5 != '\0');
            iVar6 = 0;
            if (0 < i) {
              iVar14 = 0;
              do {
                iVar9 = sqlite3StrICmp(pCVar8[iVar6].zName,pcVar7);
                if (iVar9 == 0) {
                  pcVar7[~uVar12 - 1] = '\0';
                  iVar14 = iVar14 + 1;
                  pcVar7 = sqlite3MPrintf("%z:%d",pcVar7,iVar14,iVar6);
                  iVar6 = -1;
                  if (pcVar7 == (char *)0x0) break;
                }
                iVar6 = iVar6 + 1;
              } while (iVar6 < i);
            }
            pCol->zName = pcVar7;
            pNVar16 = &sNC;
            for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
              pNVar16->pParse = (Parse *)0x0;
              pNVar16 = (NameContext *)&pNVar16->pSrcList;
            }
            sNC.pSrcList = pSelect->pSrc;
            pcVar7 = columnType(&sNC,pExpr,(char **)0x0,(char **)0x0,(char **)0x0);
            pcVar7 = sqlite3StrDup(pcVar7);
            pCol->zType = pcVar7;
            cVar5 = sqlite3ExprAffinity(pExpr);
            pCol->affinity = cVar5;
            pCVar10 = sqlite3ExprCollSeq(pParse,pExpr);
            if (pCVar10 != (CollSeq *)0x0) {
              pcVar7 = sqlite3StrDup(pCVar10->zName);
              pCol->zColl = pcVar7;
            }
            i = i + 1;
            local_6c = local_6c + 0xc;
            pCol = pCol + 1;
          } while (i < pTable->nCol);
        }
        pTable->iPKey = -1;
        pTVar13 = pTable;
      }
    }
  }
  return pTVar13;
}



