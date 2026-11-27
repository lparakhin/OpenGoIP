/* FUNCTION prepSelectStmt @ 000468e0 */

int __regparm3 prepSelectStmt(Parse *pParse,Select *p)

{
  undefined1 *puVar1;
  char cVar2;
  SrcList *pList;
  ExprList *pList_00;
  SrcList *pSVar3;
  Table *pTab_00;
  IdList *pIVar4;
  uint uVar5;
  undefined4 uVar6;
  bool bVar7;
  int iVar8;
  Table *pTVar9;
  Select *pSVar10;
  int iVar11;
  Expr *pEVar12;
  Expr *pLeft_00;
  undefined4 extraout_EAX;
  ExprList_item *pEVar13;
  short sVar14;
  SrcList_item *pSVar15;
  bool bVar16;
  char *pcVar17;
  Token *p_00;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  Expr *pLeft_1;
  char *zTabName;
  Table *pTab;
  char *zTName;
  int tableSeen;
  int longNames;
  ExprList *pNew;
  ExprList_item *a;
  Table *pRightTab;
  SrcList_item *pRight;
  SrcList_item *pLeft;
  int i_1;
  SrcList *pSrc;
  ExprList *pEList;
  SrcList *pTabList;
  int rc;
  int k;
  int j;
  int i;
  Select *p_local;
  Parse *pParse_local;
  
                    /* Unresolved local var: SrcList_item * pFrom@[DW_OP_reg6(ESI)] */
  if (((p == (Select *)0x0) || (p->pSrc == (SrcList *)0x0)) ||
     (iVar8 = sqlite3MallocFailed(), iVar8 != 0)) {
LAB_000468fa:
                    /* Unresolved local var: Table * pTab@[DW_OP_reg3(EBX)] */
    rc = 1;
  }
  else {
    pList = p->pSrc;
    pList_00 = p->pEList;
    sqlite3SrcListAssignCursors(pParse,pList);
    i = 0;
    pSVar15 = pList->a;
    if (0 < pList->nSrc) {
      do {
        if (pSVar15->pTab != (Table *)0x0) {
          return 0;
        }
        if (pSVar15->zName == (char *)0x0) {
          if (pSVar15->zAlias == (char *)0x0) {
            pcVar17 = sqlite3MPrintf("sqlite_subquery_%p_",pSVar15->pSelect);
            pSVar15->zAlias = pcVar17;
          }
          pTVar9 = sqlite3ResultSetOfSelect(pParse,pSVar15->zAlias,pSVar15->pSelect);
          pSVar15->pTab = pTVar9;
          if (pTVar9 == (Table *)0x0) goto LAB_000468fa;
          pTVar9->isEphem = '\x01';
        }
        else {
          pTVar9 = sqlite3LocateTable(pParse,pSVar15->zName,pSVar15->zDatabase);
          pSVar15->pTab = pTVar9;
          if (pTVar9 == (Table *)0x0) goto LAB_000468fa;
          pTVar9->nRef = pTVar9->nRef + 1;
          if ((pTVar9->pSelect != (Select *)0x0) || (pTVar9->isVirtual != '\0')) {
            iVar8 = sqlite3ViewGetColumnNames(pParse,pTVar9);
            if (iVar8 != 0) goto LAB_000468fa;
            if (pSVar15->pSelect == (Select *)0x0) {
              pSVar10 = sqlite3SelectDup(pTVar9->pSelect);
              pSVar15->pSelect = pSVar10;
            }
          }
        }
        i = i + 1;
        pSVar15 = pSVar15 + 1;
      } while (i < pList->nSrc);
    }
                    /* Unresolved local var: int j@[DW_OP_reg7(EDI)] */
    pSVar3 = p->pSrc;
    sVar14 = pSVar3->nSrc;
    pLeft = pSVar3->a;
    pRight = (SrcList_item *)(pSVar3 + 1);
    i_1 = 0;
    bVar16 = false;
    iVar8 = sVar14 + -1;
    while (iVar8 != 0 && bVar16 == iVar8 < 0) {
                    /* Unresolved local var: Table * pLeftTab@[DW_OP_reg6(ESI)] */
      pTVar9 = pLeft->pTab;
      pTab_00 = pRight->pTab;
      if ((pTVar9 != (Table *)0x0) && (pTab_00 != (Table *)0x0)) {
        if ((pLeft->jointype & 4) == 0) {
          pEVar12 = pLeft->pOn;
LAB_00046af9:
          if (pEVar12 != (Expr *)0x0) {
            if (pLeft->pUsing != (IdList *)0x0) {
              pcVar17 = "cannot have both ON and USING clauses in the same join";
              goto LAB_00046f87;
            }
            setJoinExpr(pEVar12,(int)pRight->iCursor);
            pEVar12 = sqlite3ExprAnd(p->pWhere,pLeft->pOn);
            p->pWhere = pEVar12;
            pLeft->pOn = (Expr *)0x0;
          }
        }
        else {
          if ((pLeft->pOn != (Expr *)0x0) || (pLeft->pUsing != (IdList *)0x0)) {
            pcVar17 = "a NATURAL join may not have an ON or USING clause";
LAB_00046f87:
            sqlite3ErrorMsg(pParse,pcVar17);
            goto LAB_000468fa;
          }
          iVar8 = 0;
          if (0 < pTVar9->nCol) {
            local_84 = 0;
            do {
                    /* Unresolved local var: char * zName@[DW_OP_reg3(EBX)] */
              pcVar17 = *(char **)((int)&pTVar9->aCol->zName + local_84);
              iVar11 = columnIndex(pTab_00,pcVar17);
              if (-1 < iVar11) {
                addWhereTerm(pcVar17,pTVar9,pLeft->zAlias,pTab_00,pRight->zAlias,
                             (int)pRight->iCursor,&p->pWhere);
              }
              iVar8 = iVar8 + 1;
              local_84 = local_84 + 0x14;
            } while (iVar8 < pTVar9->nCol);
            pEVar12 = pLeft->pOn;
            goto LAB_00046af9;
          }
        }
        pIVar4 = pLeft->pUsing;
        if (pIVar4 == (IdList *)0x0) {
          sVar14 = pSVar3->nSrc;
        }
        else {
                    /* Unresolved local var: IdList * pList@[???] */
          iVar8 = 0;
          if (pIVar4->nId < 1) {
            sVar14 = pSVar3->nSrc;
          }
          else {
            do {
                    /* Unresolved local var: char * zName@[DW_OP_reg3(EBX)] */
              pcVar17 = pIVar4->a[iVar8].zName;
              iVar11 = columnIndex(pTVar9,pcVar17);
              if ((iVar11 < 0) || (iVar11 = columnIndex(pTab_00,pcVar17), iVar11 < 0)) {
                pcVar17 = "cannot join using column %s - column not present in both tables";
                goto LAB_00046f87;
              }
              addWhereTerm(pcVar17,pTVar9,pLeft->zAlias,pTab_00,pRight->zAlias,(int)pRight->iCursor,
                           &p->pWhere);
              iVar8 = iVar8 + 1;
            } while (iVar8 < pIVar4->nId);
            sVar14 = pSVar3->nSrc;
          }
        }
      }
      i_1 = i_1 + 1;
      pRight = pRight + 1;
      pLeft = pLeft + 1;
      bVar16 = SBORROW4(sVar14 + -1,i_1);
      iVar8 = (sVar14 + -1) - i_1;
    }
    iVar8 = pList_00->nExpr;
    k = 0;
    if (0 < iVar8) {
      pEVar13 = pList_00->a;
      do {
                    /* Unresolved local var: Expr * pE@[DW_OP_reg2(EDX)] */
        pEVar12 = pEVar13->pExpr;
        if ((pEVar12->op == 'l') ||
           ((((pEVar12->op == 'q' && (pEVar12->pRight != (Expr *)0x0)) &&
             (pEVar12->pRight->op == 'l')) &&
            ((pEVar12->pLeft != (Expr *)0x0 && (pEVar12->pLeft->op == '\x17')))))) break;
        k = k + 1;
        pEVar13 = pEVar13 + 1;
      } while (k < iVar8);
    }
    rc = 0;
    if (k < iVar8) {
                    /* Unresolved local var: int flags@[DW_OP_reg0(EAX)] */
      uVar5 = pParse->db->flags;
      pEVar13 = pList_00->a;
      pNew = (ExprList *)0x0;
      bVar16 = false;
      if (((uVar5 & 0x20) != 0) && ((uVar5 & 0x40) == 0)) {
        bVar16 = true;
      }
      k = 0;
      if (0 < iVar8) {
        local_80 = 0;
        do {
          pcVar17 = *(char **)((int)&pEVar13->pExpr + local_80);
          cVar2 = *pcVar17;
                    /* Unresolved local var: Expr * pE@[DW_OP_reg0(EAX)] */
          if ((cVar2 == 'l') ||
             (((cVar2 == 'q' && (*(char **)(pcVar17 + 0xc) != (char *)0x0)) &&
              (**(char **)(pcVar17 + 0xc) == 'l')))) {
            bVar7 = false;
            if ((cVar2 == 'q') && (*(int *)(pcVar17 + 8) != 0)) {
              zTName = sqlite3NameFromToken((Token *)(*(int *)(pcVar17 + 8) + 0x14));
            }
            else {
              zTName = (char *)0x0;
            }
            sVar14 = pList->nSrc;
            i = 0;
            if (sVar14 < 1) {
LAB_00046f29:
              if (zTName == (char *)0x0) {
                pcVar17 = "no tables specified";
              }
              else {
                pcVar17 = "no such table: %s";
              }
              sqlite3ErrorMsg(pParse,pcVar17);
              rc = 1;
            }
            else {
              local_7c = 0;
              pSVar15 = pList->a;
              do {
                zTabName = pSVar15->zAlias;
                pTVar9 = pSVar15->pTab;
                if ((zTabName == (char *)0x0) || (*zTabName == '\0')) {
                  zTabName = pTVar9->zName;
                }
                if (zTName == (char *)0x0) {
LAB_00046d91:
                  bVar7 = true;
                  j = 0;
                  if (0 < pTVar9->nCol) {
                    local_78 = 0;
                    do {
                      pcVar17 = *(char **)((int)&pTVar9->aCol->zName + local_78);
                    /* Unresolved local var: Expr * pExpr@[DW_OP_reg3(EBX)]
                       Unresolved local var: Expr * pRight@[DW_OP_reg3(EBX)]
                       Unresolved local var: char * zName@[DW_OP_reg7(EDI)]
                       Unresolved local var: SrcList_item * pLeft@[???] */
                      if ((i < 1) ||
                         ((((*(byte *)((int)pList->a + local_7c + -0xf) & 4) == 0 ||
                           (iVar8 = columnIndex(*(Table **)((int)pList->a + local_7c + -0x18),
                                                pcVar17), iVar8 < 0)) &&
                          (iVar8 = sqlite3IdListIndex(*(IdList **)((int)pList->a + local_7c + -8),
                                                      pcVar17), iVar8 < 0)))) {
                        pEVar12 = sqlite3Expr(0x17,(Expr *)0x0,(Expr *)0x0,(Token *)0x0);
                        if (pEVar12 == (Expr *)0x0) break;
                        p_00 = &pEVar12->token;
                        setToken(p_00,pcVar17);
                        if ((zTabName == (char *)0x0) || ((!bVar16 && (pList->nSrc < 2)))) {
                          uVar6 = *(undefined4 *)&(pEVar12->token).field_0x4;
                          (pEVar12->span).z = (pEVar12->token).z;
                          *(undefined4 *)&(pEVar12->span).field_0x4 = uVar6;
                        }
                        else {
                          pLeft_00 = sqlite3Expr(0x17,(Expr *)0x0,(Expr *)0x0,(Token *)0x0);
                          pEVar12 = sqlite3Expr(0x71,pLeft_00,pEVar12,(Token *)0x0);
                          if (pEVar12 == (Expr *)0x0) break;
                          setToken(&pLeft_00->token,zTabName);
                          pcVar17 = sqlite3MPrintf("%s.%s",zTabName,pcVar17,extraout_EAX);
                          setToken(&pEVar12->span,pcVar17);
                          (pEVar12->token).n = 0;
                          (pEVar12->span).dyn = 1;
                          (pEVar12->token).z = (uchar *)0x0;
                          (pEVar12->token).dyn = 0;
                        }
                        if (bVar16) {
                          p_00 = &pEVar12->span;
                        }
                        pNew = sqlite3ExprListAppend(pNew,pEVar12,p_00);
                      }
                      j = j + 1;
                      local_78 = local_78 + 0x14;
                    } while (j < pTVar9->nCol);
                  }
                  sVar14 = pList->nSrc;
                }
                else if ((zTabName != (char *)0x0) && (*zTabName != '\0')) {
                  iVar8 = sqlite3StrICmp(zTName,zTabName);
                  if (iVar8 == 0) goto LAB_00046d91;
                  sVar14 = pList->nSrc;
                }
                i = i + 1;
                local_7c = local_7c + 0x24;
                pSVar15 = pSVar15 + 1;
              } while (i < sVar14);
              if (!bVar7) goto LAB_00046f29;
            }
            sqlite3FreeX(zTName);
          }
          else {
            pNew = sqlite3ExprListAppend
                             (pNew,*(Expr **)((int)&pEVar13->pExpr + local_80),(Token *)0x0);
            if (pNew == (ExprList *)0x0) {
              rc = 1;
            }
            else {
              pNew->a[pNew->nExpr + -1].zName = *(char **)((int)&pEVar13->zName + local_80);
            }
            *(undefined4 *)((int)&pEVar13->pExpr + local_80) = 0;
            *(undefined4 *)((int)&pEVar13->zName + local_80) = 0;
          }
          k = k + 1;
          local_80 = local_80 + 0xc;
        } while (k < pList_00->nExpr);
      }
      sqlite3ExprListDelete(pList_00);
      p->pEList = pNew;
    }
  }
  return rc;
}



