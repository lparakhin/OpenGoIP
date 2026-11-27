/* FUNCTION lookupName @ 0003a0f8 */

int __regparm2
lookupName(Parse *pParse,Token *pDbToken,Token *pTableToken,Token *pColumnToken,NameContext *pNC,
          Expr *pExpr)

{
  sqlite3 *db_00;
  SrcList *pSVar1;
  IdList *pIVar2;
  ExprList *pEVar3;
  TriggerStack *pTVar4;
  Table *pTVar5;
  NameContext *pNVar6;
  char *zRight;
  char *zRight_00;
  char *zRight_01;
  int iVar7;
  char *extraout_EAX;
  CollSeq *pCVar8;
  Expr *pEVar9;
  char *pcVar10;
  uint uVar11;
  char *pcVar12;
  Column *pCVar13;
  int iVar14;
  char *pcVar15;
  undefined *puVar16;
  int local_54;
  int local_50;
  int local_4c;
  SrcList *pSrcList;
  NameContext *pTopNC;
  SrcList_item *pMatch;
  SrcList_item *pItem;
  sqlite3 *db;
  int cntTab;
  int cnt;
  int j;
  int i;
  char *zCol;
  char *zTab;
  char *zDb;
  Parse *pParse_local;
  char *z;
  
  pNVar6 = pNC;
  db_00 = pParse->db;
  cnt = 0;
  cntTab = 0;
  pMatch = (SrcList_item *)0x0;
  pTopNC = pNC;
  zRight = sqlite3NameFromToken(pDbToken);
  zRight_00 = sqlite3NameFromToken(pTableToken);
  zRight_01 = sqlite3NameFromToken(pColumnToken);
  iVar7 = sqlite3MallocFailed();
  if (iVar7 != 0) goto LAB_0003a438;
  pExpr->iTable = -1;
  if (pNC == (NameContext *)0x0) {
LAB_0003a613:
    if ((zRight_00 == (char *)0x0) && (*pColumnToken->z == '\"')) {
      sqlite3FreeX(zRight_01);
      return 0;
    }
LAB_0003a3ac:
                    /* Unresolved local var: char * zErr@[DW_OP_reg3(EBX)] */
    z = (char *)0x0;
    pcVar12 = "no such column: %s";
    if (cnt != 0) {
      pcVar12 = "ambiguous column name: %s";
    }
    if (zRight == (char *)0x0) {
      if (zRight_00 != (char *)0x0) {
        puVar16 = (undefined *)0x0;
        pcVar10 = zRight_00;
        pcVar15 = zRight_01;
        goto LAB_0003a3e5;
      }
      pcVar10 = sqlite3StrDup(zRight_01);
      z = pcVar10;
    }
    else {
      puVar16 = &DAT_0005d21e;
      pcVar10 = zRight;
      pcVar15 = zRight_00;
LAB_0003a3e5:
      sqlite3SetString(&z,pcVar10,&DAT_0005d21e,pcVar15,puVar16);
      pcVar10 = extraout_EAX;
    }
    sqlite3ErrorMsg(pParse,pcVar12,z,pcVar10);
    sqlite3FreeX(z);
    pNVar6->nErr = pNVar6->nErr + 1;
  }
  else {
    do {
                    /* Unresolved local var: ExprList * pEList@[DW_OP_reg3(EBX)] */
      pSVar1 = pNC->pSrcList;
      if (pSVar1 != (SrcList *)0x0) {
        pItem = pSVar1->a;
        i = 0;
        if (0 < pSVar1->nSrc) {
LAB_0003a1ea:
          pTVar5 = pItem->pTab;
          iVar7 = sqlite3SchemaToIndex(db_00,pTVar5->pSchema);
          if (zRight_00 == (char *)0x0) {
LAB_0003a228:
            cntTab = cntTab + 1;
            if (cntTab == 1) {
              pExpr->iTable = (int)pItem->iCursor;
              pExpr->pSchema = pTVar5->pSchema;
              pMatch = pItem;
            }
            j = 0;
            pCVar13 = pTVar5->aCol;
            if (0 < pTVar5->nCol) {
              iVar7 = 0;
              local_54 = 0;
              do {
                iVar14 = sqlite3StrICmp(pCVar13->zName,zRight_01);
                if (iVar14 == 0) {
                    /* Unresolved local var: char * zColl@[DW_OP_reg1(ECX)]
                       Unresolved local var: IdList * pUsing@[DW_OP_reg3(EBX)] */
                  pExpr->iTable = (int)pItem->iCursor;
                  pMatch = pItem;
                  pExpr->pSchema = pTVar5->pSchema;
                  pCVar13 = pTVar5->aCol;
                  cnt = cnt + 1;
                  pcVar12 = *(char **)((int)&pCVar13->zColl + iVar7);
                  if (pTVar5->iPKey == j) {
                    j = -1;
                  }
                  pExpr->iColumn = j;
                  pExpr->affinity = (&pCVar13->affinity)[local_54];
                  pCVar8 = sqlite3FindCollSeq(db_00,db_00->aDb->pSchema->enc,pcVar12,-1,0);
                  pExpr->pColl = pCVar8;
                  if ((pItem->jointype & 4) != 0) {
                    pItem = pItem + 1;
                    i = i + 1;
                  }
                  pIVar2 = pItem->pUsing;
                    /* Unresolved local var: int k@[DW_OP_reg6(ESI)] */
                  if ((pIVar2 != (IdList *)0x0) && (iVar7 = 0, 0 < pIVar2->nId)) goto LAB_0003a322;
                  break;
                }
                j = j + 1;
                iVar7 = iVar7 + 0x14;
                local_54 = local_54 + 0x14;
                pCVar13 = pCVar13 + 1;
              } while (j < pTVar5->nCol);
            }
          }
          else if (pItem->zAlias == (char *)0x0) {
                    /* Unresolved local var: Table * pTab@[DW_OP_reg7(EDI)]
                       Unresolved local var: int iDb@[DW_OP_reg3(EBX)]
                       Unresolved local var: Column * pCol@[DW_OP_reg3(EBX)]
                       Unresolved local var: char * zTabName@[DW_OP_reg0(EAX)] */
            if ((pTVar5->zName != (char *)0x0) &&
               (iVar14 = sqlite3StrICmp(pTVar5->zName,zRight_00), iVar14 == 0)) {
              if (zRight == (char *)0x0) goto LAB_0003a228;
              iVar7 = sqlite3StrICmp(db_00->aDb[iVar7].zName,zRight);
              goto joined_r0x0003a1d0;
            }
          }
          else {
                    /* Unresolved local var: char * zTabName@[???] */
            iVar7 = sqlite3StrICmp(pItem->zAlias,zRight_00);
joined_r0x0003a1d0:
            if (iVar7 == 0) goto LAB_0003a228;
          }
          goto LAB_0003a1d4;
        }
      }
LAB_0003a356:
      if ((zRight == (char *)0x0) && (zRight_00 != (char *)0x0)) {
        if (cnt == 0) {
          pTVar4 = pParse->trigStack;
          if (pTVar4 != (TriggerStack *)0x0) {
                    /* Unresolved local var: TriggerStack * pTriggerStack@[???]
                       Unresolved local var: Table * pTab@[DW_OP_reg6(ESI)] */
            if ((pTVar4->newIdx == -1) || (iVar7 = sqlite3StrICmp("new",zRight_00), iVar7 != 0)) {
              if ((pTVar4->oldIdx == -1) || (iVar7 = sqlite3StrICmp("old",zRight_00), iVar7 != 0))
              goto LAB_0003a368;
              iVar7 = pTVar4->oldIdx;
            }
            else {
              iVar7 = pTVar4->newIdx;
            }
            pTVar5 = pTVar4->pTab;
            pExpr->iTable = iVar7;
            if (pTVar5 != (Table *)0x0) {
                    /* Unresolved local var: int iCol@[DW_OP_reg7(EDI)]
                       Unresolved local var: Column * pCol@[DW_OP_reg3(EBX)] */
              pExpr->pSchema = pTVar5->pSchema;
              cntTab = cntTab + 1;
              iVar7 = 0;
              pCVar13 = pTVar5->aCol;
              if (0 < pTVar5->nCol) {
                local_4c = 0;
                local_50 = 0;
                do {
                  iVar14 = sqlite3StrICmp(pCVar13->zName,zRight_01);
                  if (iVar14 == 0) {
                    /* Unresolved local var: char * zColl@[DW_OP_reg1(ECX)] */
                    pCVar13 = pTVar5->aCol;
                    pcVar12 = *(char **)((int)&pCVar13->zColl + local_50);
                    cnt = 1;
                    if (pTVar5->iPKey == iVar7) {
                      iVar7 = -1;
                    }
                    pExpr->iColumn = iVar7;
                    pExpr->affinity = (&pCVar13->affinity)[local_4c];
                    pCVar8 = sqlite3FindCollSeq(db_00,db_00->aDb->pSchema->enc,pcVar12,-1,0);
                    pExpr->pColl = pCVar8;
                    pExpr->pTab = pTVar5;
                    goto joined_r0x0003a602;
                  }
                  iVar7 = iVar7 + 1;
                  local_50 = local_50 + 0x14;
                  local_4c = local_4c + 0x14;
                  pCVar13 = pCVar13 + 1;
                } while (iVar7 < pTVar5->nCol);
              }
            }
          }
LAB_0003a368:
          if ((cntTab == 1) && (iVar7 = sqlite3IsRowid(zRight_01), iVar7 != 0)) {
            cnt = 1;
            pExpr->affinity = 'd';
            pExpr->iColumn = -1;
          }
          else {
            pEVar3 = pNC->pEList;
            if ((pEVar3 != (ExprList *)0x0) && (zRight_00 == (char *)0x0)) {
              iVar7 = pEVar3->nExpr;
              j = 0;
              if (0 < iVar7) {
                iVar14 = 0;
                do {
                    /* Unresolved local var: char * zAs@[DW_OP_reg0(EAX)] */
                  pcVar12 = *(char **)((int)&pEVar3->a->zName + iVar14);
                  if (pcVar12 != (char *)0x0) {
                    iVar7 = sqlite3StrICmp(pcVar12,zRight_01);
                    if (iVar7 == 0) {
                      pExpr->op = '\x15';
                      pExpr->iColumn = j;
                      pEVar9 = sqlite3ExprDup(*(Expr **)((int)&pEVar3->a->pExpr + iVar14));
                      pExpr->pLeft = pEVar9;
                      cnt = 1;
                      goto LAB_0003a478;
                    }
                    iVar7 = pEVar3->nExpr;
                  }
                  j = j + 1;
                  iVar14 = iVar14 + 0xc;
                } while (j < iVar7);
              }
            }
            pNC = pNC->pNext;
          }
        }
      }
      else if (cnt == 0) goto LAB_0003a368;
joined_r0x0003a602:
      if (pNC == (NameContext *)0x0) {
        if (cnt == 0) goto LAB_0003a613;
        break;
      }
    } while (cnt == 0);
    if (cnt != 1) goto LAB_0003a3ac;
  }
  uVar11 = pExpr->iColumn;
  if ((-1 < (int)uVar11) && (pMatch != (SrcList_item *)0x0)) {
                    /* Unresolved local var: int n@[DW_OP_reg1(ECX)] */
    if (0x1f < uVar11) {
      uVar11 = 0x1f;
    }
    pMatch->colUsed = pMatch->colUsed | 1 << ((byte)uVar11 & 0x1f);
  }
LAB_0003a438:
  sqlite3FreeX(zRight);
  sqlite3FreeX(zRight_00);
  sqlite3ExprDelete(pExpr->pLeft);
  pExpr->pLeft = (Expr *)0x0;
  sqlite3ExprDelete(pExpr->pRight);
  pExpr->pRight = (Expr *)0x0;
  pExpr->op = 0x96;
LAB_0003a478:
  sqlite3FreeX(zRight_01);
  if (cnt != 1) {
    return 1;
  }
  sqlite3AuthRead(pParse,pExpr,pNC->pSrcList);
  if ((pMatch != (SrcList_item *)0x0) && (pMatch->pSelect == (Select *)0x0)) {
    pExpr->pTab = pMatch->pTab;
  }
  for (; pTopNC->nRef = pTopNC->nRef + 1, pTopNC != pNC; pTopNC = pTopNC->pNext) {
  }
  return 0;
  while (iVar7 = iVar7 + 1, iVar7 < pIVar2->nId) {
LAB_0003a322:
    iVar14 = sqlite3StrICmp(pIVar2->a[iVar7].zName,zRight_01);
    if (iVar14 == 0) {
      i = i + 2;
      pItem = pItem + 2;
      if (pSVar1->nSrc <= i) goto LAB_0003a356;
      goto LAB_0003a1ea;
    }
  }
LAB_0003a1d4:
  i = i + 1;
  pItem = pItem + 1;
  if (pSVar1->nSrc <= i) goto LAB_0003a356;
  goto LAB_0003a1ea;
}



