/* FUNCTION lookupName @ 08067f00 */

/* WARNING: Unknown calling convention */

int32_t lookupName(Parse *pParse,Token *pDbToken,Token *pTableToken,Token *pColumnToken,
                  NameContext *pNC,Expr *pExpr)

{
  sqlite3 *psVar1;
  SrcList *pSVar2;
  ExprList *pEVar3;
  TriggerStack *pTVar4;
  IdList *pIVar5;
  NameContext *pNVar6;
  char *zRight;
  char *zRight_00;
  char *zRight_01;
  int32_t iVar7;
  char *extraout_EAX;
  char *pcVar8;
  Expr *pEVar9;
  short sVar10;
  char *pcVar11;
  Column *pCVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  Table *pTVar17;
  char *pcVar18;
  undefined *puVar19;
  int local_48;
  ExprList *pEList;
  SrcList *pSrcList;
  NameContext *pTopNC;
  SrcList_item *pMatch;
  SrcList_item *pItem;
  sqlite3 *db;
  int32_t cntTab;
  int32_t cnt;
  int32_t i;
  char *zCol;
  char *zTab;
  char *zDb;
  char *z;
  
                    /* Unresolved local var: int32_t j@[DW_OP_reg7(EDI)] */
  pNVar6 = pNC;
  psVar1 = pParse->db;
  pTopNC = pNC;
  cnt = 0;
  cntTab = 0;
  pMatch = (SrcList_item *)0x0;
  zRight = sqlite3NameFromToken(pDbToken);
  zRight_00 = sqlite3NameFromToken(pTableToken);
  zRight_01 = sqlite3NameFromToken(pColumnToken);
  if (sqlite3_malloc_failed != 0) goto LAB_08068174;
  pExpr->iTable = -1;
  if (pNC == (NameContext *)0x0) {
LAB_0806824f:
    if (((cnt == 0) && (zRight_00 == (char *)0x0)) && (*pColumnToken->z == '\"')) {
      sqlite3FreeX(zRight_01);
      return 0;
    }
  }
  else {
    do {
      pSVar2 = pNC->pSrcList;
      pEVar3 = pNC->pEList;
      if (pSVar2 != (SrcList *)0x0) {
        sVar10 = pSVar2->nSrc;
        pItem = pSVar2->a;
        i = 0;
        if (0 < sVar10) {
LAB_08067fb0:
                    /* Unresolved local var: Table * pTab@[DW_OP_reg6(ESI)]
                       Unresolved local var: Column * pCol@[DW_OP_reg3(EBX)] */
          pTVar17 = pItem->pTab;
          if (pTVar17 != (Table *)0x0) {
            if (zRight_00 == (char *)0x0) {
LAB_08068024:
              cntTab = cntTab + 1;
              if (cntTab == 1) {
                pExpr->iTable = (int)pItem->iCursor;
                pExpr->iDb = pTVar17->iDb;
                pMatch = pItem;
              }
              uVar15 = 0;
              pCVar12 = pTVar17->aCol;
              if (0 < pTVar17->nCol) {
                local_48 = 0;
                do {
                  iVar7 = sqlite3StrICmp(pCVar12->zName,zRight_01);
                  if (iVar7 == 0) {
                    /* Unresolved local var: IdList * pUsing@[DW_OP_reg3(EBX)] */
                    pMatch = pItem;
                    cnt = cnt + 1;
                    pExpr->iTable = (int)pItem->iCursor;
                    pExpr->iDb = pTVar17->iDb;
                    pExpr->iColumn = uVar15 | (uVar15 != pTVar17->iPKey) - 1;
                    pExpr->affinity = (&pTVar17->aCol->affinity)[local_48];
                    pExpr->pColl = *(CollSeq **)((int)&pTVar17->aCol->pColl + local_48);
                    if ((pItem->jointype & 4) != 0) {
                      pItem = pItem + 1;
                      i = i + 1;
                    }
                    pIVar5 = pItem->pUsing;
                    /* Unresolved local var: int32_t k@[DW_OP_reg6(ESI)] */
                    if ((pIVar5 != (IdList *)0x0) && (0 < pIVar5->nId)) {
                      iVar14 = 0;
                      goto LAB_080684a8;
                    }
                    break;
                  }
                  uVar15 = uVar15 + 1;
                  local_48 = local_48 + 0x14;
                  pCVar12 = pCVar12 + 1;
                } while ((int)uVar15 < pTVar17->nCol);
LAB_0806806d:
                sVar10 = pSVar2->nSrc;
                goto LAB_08068073;
              }
            }
            else {
              if (pItem->zAlias == (char *)0x0) {
                    /* Unresolved local var: char * zTabName@[DW_OP_reg0(EAX)] */
                if (pTVar17->zName == (char *)0x0) goto LAB_08068073;
                iVar7 = sqlite3StrICmp(pTVar17->zName,zRight_00);
                if (iVar7 != 0) goto LAB_080684c8;
                if ((zRight == (char *)0x0) ||
                   (iVar7 = sqlite3StrICmp(psVar1->aDb[pTVar17->iDb].zName,zRight), iVar7 == 0))
                goto LAB_08068024;
                goto LAB_0806806d;
              }
                    /* Unresolved local var: char * zTabName@[???] */
              iVar7 = sqlite3StrICmp(pItem->zAlias,zRight_00);
              if (iVar7 == 0) goto LAB_08068024;
            }
            goto LAB_080684c8;
          }
          goto LAB_08068073;
        }
      }
LAB_08068086:
      if ((zRight == (char *)0x0) && (zRight_00 != (char *)0x0)) {
        if (cnt == 0) {
          pTVar4 = pParse->trigStack;
          if (pTVar4 == (TriggerStack *)0x0) goto LAB_08068091;
                    /* Unresolved local var: TriggerStack * pTriggerStack@[???]
                       Unresolved local var: Table * pTab@[DW_OP_reg7(EDI)] */
          pTVar17 = (Table *)0x0;
          if ((pTVar4->newIdx == -1) || (iVar7 = sqlite3StrICmp("new",zRight_00), iVar7 != 0)) {
            if ((pTVar4->oldIdx != -1) && (iVar7 = sqlite3StrICmp("old",zRight_00), iVar7 == 0)) {
              pExpr->iTable = pTVar4->oldIdx;
              goto LAB_08068383;
            }
          }
          else {
            pExpr->iTable = pTVar4->newIdx;
LAB_08068383:
            pTVar17 = pTVar4->pTab;
          }
          if (pTVar17 != (Table *)0x0) {
                    /* Unresolved local var: int32_t j@[DW_OP_reg6(ESI)]
                       Unresolved local var: Column * pCol@[DW_OP_reg3(EBX)] */
            pCVar12 = pTVar17->aCol;
            uVar15 = 0;
            pExpr->iDb = pTVar17->iDb;
            cntTab = cntTab + 1;
            if (0 < pTVar17->nCol) {
              do {
                iVar7 = sqlite3StrICmp(pCVar12->zName,zRight_01);
                if (iVar7 == 0) {
                  cnt = 1;
                  pExpr->iColumn = (uVar15 != pTVar17->iPKey) - 1 | uVar15;
                  pExpr->affinity = pTVar17->aCol[uVar15].affinity;
                  pExpr->pColl = pTVar17->aCol[uVar15].pColl;
                  pExpr->pTab = pTVar17;
                  break;
                }
                uVar15 = uVar15 + 1;
                pCVar12 = pCVar12 + 1;
              } while ((int)uVar15 < pTVar17->nCol);
            }
          }
          goto LAB_08068091;
        }
      }
      else {
LAB_08068091:
        if (cnt == 0) {
          if ((cntTab == 1) && (iVar7 = sqlite3IsRowid(zRight_01), iVar7 != 0)) {
            cnt = 1;
            pExpr->iColumn = -1;
            pExpr->affinity = 'i';
          }
          if (cnt == 0) {
            if ((pEVar3 != (ExprList *)0x0) && (zRight_00 == (char *)0x0)) {
              iVar14 = pEVar3->nExpr;
              iVar16 = 0;
              if (0 < iVar14) {
                iVar13 = 0;
                do {
                    /* Unresolved local var: char * zAs@[DW_OP_reg0(EAX)] */
                  pcVar11 = *(char **)((int)&pEVar3->a->zName + iVar13);
                  if (pcVar11 != (char *)0x0) {
                    iVar7 = sqlite3StrICmp(pcVar11,zRight_01);
                    if (iVar7 == 0) {
                      pExpr->op = '\x1c';
                      pExpr->iColumn = iVar16;
                      pEVar9 = sqlite3ExprDup(*(Expr **)((int)&pEVar3->a->pExpr + iVar13));
                      pExpr->pLeft = pEVar9;
                      cnt = 1;
                      goto LAB_080681b4;
                    }
                    iVar14 = pEVar3->nExpr;
                  }
                  iVar16 = iVar16 + 1;
                  iVar13 = iVar13 + 0xc;
                } while (iVar16 < iVar14);
              }
            }
            pNC = pNC->pNext;
          }
        }
      }
      if (pNC == (NameContext *)0x0) goto LAB_0806824f;
    } while (cnt == 0);
  }
  if (cnt != 1) {
                    /* Unresolved local var: char * zErr@[DW_OP_reg3(EBX)] */
    z = (char *)0x0;
    pcVar11 = "no such column: %s";
    if (cnt != 0) {
      pcVar11 = "ambiguous column name: %s";
    }
    if (zRight == (char *)0x0) {
      if (zRight_00 != (char *)0x0) {
        puVar19 = (undefined *)0x0;
        pcVar8 = zRight_00;
        pcVar18 = zRight_01;
        goto LAB_08068121;
      }
      pcVar8 = sqlite3StrDup(zRight_01);
      z = pcVar8;
    }
    else {
      puVar19 = &DAT_0808a81d;
      pcVar8 = zRight;
      pcVar18 = zRight_00;
LAB_08068121:
      sqlite3SetString(&z,pcVar8,&DAT_0808a81d,pcVar18,puVar19);
      pcVar8 = extraout_EAX;
    }
    sqlite3ErrorMsg(pParse,pcVar11,z,pcVar8);
    sqlite3FreeX(z);
    pNVar6->nErr = pNVar6->nErr + 1;
  }
  uVar15 = pExpr->iColumn;
  if ((-1 < (int)uVar15) && (pMatch != (SrcList_item *)0x0)) {
                    /* Unresolved local var: int32_t n@[DW_OP_reg1(ECX)] */
    if (0x1f < uVar15) {
      uVar15 = 0x1f;
    }
    pMatch->colUsed = pMatch->colUsed | 1 << ((byte)uVar15 & 0x1f);
  }
LAB_08068174:
  sqlite3FreeX(zRight);
  sqlite3FreeX(zRight_00);
  sqlite3ExprDelete(pExpr->pLeft);
  pExpr->pLeft = (Expr *)0x0;
  sqlite3ExprDelete(pExpr->pRight);
  pExpr->pRight = (Expr *)0x0;
  pExpr->op = '\a';
LAB_080681b4:
  sqlite3FreeX(zRight_01);
  if (cnt == 1) {
    sqlite3AuthRead(pParse,pExpr,pNC->pSrcList);
    if ((pMatch != (SrcList_item *)0x0) && (pMatch->pSelect == (Select *)0x0)) {
      pExpr->pTab = pMatch->pTab;
    }
    while( true ) {
      pTopNC->nRef = pTopNC->nRef + 1;
      iVar7 = 0;
      if (pTopNC == pNC) break;
      pTopNC = pTopNC->pNext;
    }
  }
  else {
    iVar7 = 1;
  }
  return iVar7;
  while (iVar14 = iVar14 + 1, iVar14 < pIVar5->nId) {
LAB_080684a8:
    iVar7 = sqlite3StrICmp(pIVar5->a[iVar14].zName,zRight_01);
    if (iVar7 == 0) {
      pItem = pItem + 1;
      i = i + 1;
      break;
    }
  }
LAB_080684c8:
  sVar10 = pSVar2->nSrc;
LAB_08068073:
  i = i + 1;
  pItem = pItem + 1;
  if (sVar10 <= i) goto LAB_08068086;
  goto LAB_08067fb0;
}



