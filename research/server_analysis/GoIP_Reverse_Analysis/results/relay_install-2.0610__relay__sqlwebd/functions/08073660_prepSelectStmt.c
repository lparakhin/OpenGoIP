/* FUNCTION prepSelectStmt @ 08073660 */

/* WARNING: Unknown calling convention */

int32_t prepSelectStmt(Parse *pParse,Select *p)

{
  undefined1 *puVar1;
  char cVar2;
  SrcList *pList;
  ExprList *pList_00;
  int iVar3;
  undefined4 uVar4;
  bool bVar5;
  Table *pTVar6;
  int32_t iVar7;
  Expr *pEVar8;
  Expr *pLeft_00;
  undefined4 extraout_EAX;
  char *pcVar9;
  Select *pSVar10;
  ExprList_item *pEVar11;
  short sVar12;
  SrcList_item *pSVar13;
  bool bVar14;
  char *pcVar15;
  Token *p_00;
  int local_58;
  char **local_54;
  int local_50;
  char *zName;
  Expr *pLeft;
  Table *pTab;
  char *zTName;
  int32_t tableSeen;
  int32_t longNames;
  ExprList *pNew;
  ExprList_item *a;
  ExprList *pEList;
  int32_t rc;
  int32_t k;
  int32_t j;
  int32_t i;
  
                    /* Unresolved local var: SrcList * pTabList@[???]
                       Unresolved local var: Table * pTab@[DW_OP_reg3(EBX)]
                       Unresolved local var: SrcList_item * pFrom@[DW_OP_reg6(ESI)] */
  if (((p == (Select *)0x0) || (pList = p->pSrc, pList == (SrcList *)0x0)) ||
     (sqlite3_malloc_failed != 0)) {
LAB_08073687:
    rc = 1;
  }
  else {
    pList_00 = p->pEList;
    sqlite3SrcListAssignCursors(pParse,pList);
    pSVar13 = pList->a;
    i = 0;
    if (0 < pList->nSrc) {
      do {
        if (pSVar13->pTab != (Table *)0x0) {
          return 0;
        }
        if (pSVar13->zName == (char *)0x0) {
          if (pSVar13->zAlias == (char *)0x0) {
            pcVar15 = sqlite3MPrintf("sqlite_subquery_%p_",pSVar13->pSelect);
            pSVar13->zAlias = pcVar15;
          }
          pTVar6 = sqlite3ResultSetOfSelect(pParse,pSVar13->zAlias,pSVar13->pSelect);
          pSVar13->pTab = pTVar6;
          if (pTVar6 == (Table *)0x0) {
            return 1;
          }
          pTVar6->isTransient = '\x01';
        }
        else {
          pTVar6 = sqlite3LocateTable(pParse,pSVar13->zName,pSVar13->zDatabase);
          pSVar13->pTab = pTVar6;
          if (pTVar6 == (Table *)0x0) goto LAB_08073687;
          pTVar6->nRef = pTVar6->nRef + 1;
          if (pTVar6->pSelect != (Select *)0x0) {
            iVar7 = sqlite3ViewGetColumnNames(pParse,pTVar6);
            if (iVar7 != 0) {
              return 1;
            }
            if (pSVar13->pSelect == (Select *)0x0) {
              pSVar10 = sqlite3SelectDup(pTVar6->pSelect);
              pSVar13->pSelect = pSVar10;
            }
          }
        }
        i = i + 1;
        pSVar13 = pSVar13 + 1;
      } while (i < pList->nSrc);
    }
    iVar7 = sqliteProcessJoin(pParse,p);
    rc = 1;
    if (iVar7 == 0) {
      k = 0;
      iVar3 = pList_00->nExpr;
      if (0 < iVar3) {
        pEVar11 = pList_00->a;
        do {
                    /* Unresolved local var: Expr * pE@[DW_OP_reg2(EDX)] */
          pEVar8 = pEVar11->pExpr;
          if ((pEVar8->op == 's') ||
             (((pEVar8->op == 'x' && (pEVar8->pRight != (Expr *)0x0)) &&
              ((pEVar8->pRight->op == 's' &&
               ((pEVar8->pLeft != (Expr *)0x0 && (pEVar8->pLeft->op == '\x1e')))))))) break;
          k = k + 1;
          pEVar11 = pEVar11 + 1;
        } while (k < iVar3);
      }
      rc = 0;
      if (k < iVar3) {
                    /* Unresolved local var: int32_t flags@[???] */
        pEVar11 = pList_00->a;
        bVar14 = (pParse->db->flags & 0x60U) != 0x20;
        pNew = (ExprList *)0x0;
        k = 0;
        if (0 < iVar3) {
          local_58 = 0;
          do {
                    /* Unresolved local var: Expr * pE@[DW_OP_reg0(EAX)] */
            pcVar15 = *(char **)((int)&pEVar11->pExpr + local_58);
            cVar2 = *pcVar15;
            if ((cVar2 == 's') ||
               (((cVar2 == 'x' && (*(char **)(pcVar15 + 0xc) != (char *)0x0)) &&
                (**(char **)(pcVar15 + 0xc) == 's')))) {
              bVar5 = false;
              if ((cVar2 == 'x') && (*(int *)(pcVar15 + 8) != 0)) {
                zTName = sqlite3NameFromToken((Token *)(*(int *)(pcVar15 + 8) + 0x14));
              }
              else {
                zTName = (char *)0x0;
              }
              sVar12 = pList->nSrc;
              pSVar13 = pList->a;
              i = 0;
              if (0 < sVar12) {
                local_54 = &pList[-1].a[0].zName;
                do {
                    /* Unresolved local var: char * zTabName@[DW_OP_reg7(EDI)] */
                  pcVar15 = pSVar13->zAlias;
                  pTVar6 = pSVar13->pTab;
                  if ((pcVar15 == (char *)0x0) || (*pcVar15 == '\0')) {
                    pcVar15 = pTVar6->zName;
                  }
                  if (zTName == (char *)0x0) {
LAB_0807390f:
                    bVar5 = true;
                    j = 0;
                    if (pTVar6->nCol < 1) {
                      sVar12 = pList->nSrc;
                    }
                    else {
                      local_50 = 0;
                      do {
                    /* Unresolved local var: Expr * pExpr@[DW_OP_reg3(EBX)]
                       Unresolved local var: Expr * pRight@[DW_OP_reg3(EBX)] */
                        pcVar9 = *(char **)((int)&pTVar6->aCol->zName + local_50);
                    /* Unresolved local var: SrcList_item * pLeft@[???] */
                        if ((i < 1) ||
                           (((((uint)local_54[5] & 4) == 0 ||
                             (iVar7 = columnIndex((Table *)local_54[3],pcVar9), iVar7 < 0)) &&
                            (iVar7 = sqlite3IdListIndex((IdList *)local_54[7],pcVar9), iVar7 < 0))))
                        {
                          pEVar8 = sqlite3Expr(0x1e,(Expr *)0x0,(Expr *)0x0,(Token *)0x0);
                          if (pEVar8 == (Expr *)0x0) break;
                          p_00 = &pEVar8->token;
                          setToken(p_00,pcVar9);
                          if ((pcVar15 == (char *)0x0) || ((bVar14 && (pList->nSrc < 2)))) {
                            uVar4 = *(undefined4 *)&(pEVar8->token).field_0x4;
                            (pEVar8->span).z = (pEVar8->token).z;
                            *(undefined4 *)&(pEVar8->span).field_0x4 = uVar4;
                          }
                          else {
                            pLeft_00 = sqlite3Expr(0x1e,(Expr *)0x0,(Expr *)0x0,(Token *)0x0);
                            pEVar8 = sqlite3Expr(0x78,pLeft_00,pEVar8,(Token *)0x0);
                            if (pEVar8 == (Expr *)0x0) goto LAB_08073a77;
                            setToken(&pLeft_00->token,pcVar15);
                            pcVar9 = sqlite3MPrintf("%s.%s",pcVar15,pcVar9,extraout_EAX);
                            setToken(&pEVar8->span,pcVar9);
                            (pEVar8->token).n = 0;
                            (pEVar8->span).dyn = 1;
                            (pEVar8->token).dyn = 0;
                            (pEVar8->token).z = (uchar *)0x0;
                          }
                          if (!bVar14) {
                            p_00 = &pEVar8->span;
                          }
                          pNew = sqlite3ExprListAppend(pNew,pEVar8,p_00);
                        }
                        j = j + 1;
                        local_50 = local_50 + 0x14;
                      } while (j < pTVar6->nCol);
                      sVar12 = pList->nSrc;
                    }
                  }
                  else if ((pcVar15 != (char *)0x0) && (*pcVar15 != '\0')) {
                    iVar7 = sqlite3StrICmp(zTName,pcVar15);
                    if (iVar7 == 0) goto LAB_0807390f;
LAB_08073a77:
                    sVar12 = pList->nSrc;
                  }
                  i = i + 1;
                  local_54 = local_54 + 9;
                  pSVar13 = pSVar13 + 1;
                } while (i < sVar12);
              }
              if (!bVar5) {
                if (zTName == (char *)0x0) {
                  pcVar15 = "no tables specified";
                }
                else {
                  pcVar15 = "no such table: %s";
                }
                sqlite3ErrorMsg(pParse,pcVar15);
                rc = 1;
              }
              sqlite3FreeX(zTName);
            }
            else {
              pNew = sqlite3ExprListAppend
                               (pNew,*(Expr **)((int)&pEVar11->pExpr + local_58),(Token *)0x0);
              pNew->a[pNew->nExpr + -1].zName = *(char **)((int)&pEVar11->zName + local_58);
              *(undefined4 *)((int)&pEVar11->pExpr + local_58) = 0;
              *(undefined4 *)((int)&pEVar11->zName + local_58) = 0;
            }
            k = k + 1;
            local_58 = local_58 + 0xc;
          } while (k < pList_00->nExpr);
        }
        sqlite3ExprListDelete(pList_00);
        p->pEList = pNew;
      }
    }
  }
  return rc;
}



