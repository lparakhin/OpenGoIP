/* FUNCTION sqlite3CreateIndex @ 00036c08 */

void sqlite3CreateIndex(Parse *pParse,Token *pName1,Token *pName2,SrcList *pTblName,ExprList *pList,
                       int onError,Token *pStart,Token *pEnd,int sortOrder,int ifNotExist)

{
  Db *pDVar1;
  char cVar2;
  uchar uVar3;
  byte bVar4;
  u8 uVar5;
  sqlite3 *db_00;
  int iVar6;
  Table *pTVar7;
  char *pcVar8;
  Index *pIVar9;
  int iVar10;
  char **ppcVar11;
  char *pcVar12;
  void *pvVar13;
  Index *pIVar14;
  CollSeq *pCVar15;
  Vdbe *p;
  char *pcVar16;
  Index *pIVar17;
  uint uVar18;
  ExprList_item *pEVar19;
  Column *pCVar20;
  uchar *puVar21;
  int iVar22;
  bool bVar23;
  char *z2;
  char *z1;
  char *zColName;
  char *zExtra;
  int nExtra;
  ExprList_item *pListItem;
  int iDb;
  Db *pDb;
  sqlite3 *db;
  int sortOrderMask;
  int i;
  Index *pIndex;
  Table *pTab;
  Token nullId;
  char *zName;
  Token *pName;
  char zBuf [30];
  DbFixer sFix;
  
                    /* Unresolved local var: int nName@[DW_OP_reg7(EDI)]
                       Unresolved local var: int j@[DW_OP_reg7(EDI)]
                       Unresolved local var: int nCol@[???] */
  db_00 = pParse->db;
  zName = (char *)0x0;
  pName = (Token *)0x0;
  nExtra = 0;
  if (((pParse->nErr != 0) || (iVar6 = sqlite3MallocFailed(), iVar6 != 0)) ||
     (pParse->declareVtab != '\0')) goto LAB_00036f7c;
  if (pTblName == (SrcList *)0x0) {
    pTab = pParse->pNewTable;
    if (pTab == (Table *)0x0) goto LAB_00036f7c;
    iDb = sqlite3SchemaToIndex(db_00,pTab->pSchema);
  }
  else {
    iDb = sqlite3TwoPartName(pParse,pName1,pName2,&pName);
    if (iDb < 0) goto LAB_00036f7c;
    pTVar7 = sqlite3SrcListLookup(pParse,pTblName);
    if (((pName2 != (Token *)0x0) && (pName2->n == 0)) &&
       ((pTVar7 != (Table *)0x0 && (pTVar7->pSchema == db_00->aDb[1].pSchema)))) {
      iDb = 1;
    }
    iVar6 = sqlite3FixInit(&sFix,pParse,iDb,"index",pName);
    if (iVar6 != 0) {
      sqlite3FixSrcList(&sFix,pTblName);
    }
    pTab = sqlite3LocateTable(pParse,pTblName->a[0].zName,pTblName->a[0].zDatabase);
    if (pTab == (Table *)0x0) goto LAB_00036f7c;
  }
  pDVar1 = db_00->aDb + iDb;
  if ((pTab == (Table *)0x0) || (pParse->nErr != 0)) goto LAB_00036f7c;
  if (pTab->readOnly == '\0') {
    if (pTab->pSelect == (Select *)0x0) {
      if (pTab->isVirtual == '\0') {
        if (pName == (Token *)0x0) {
          iVar6 = 1;
                    /* Unresolved local var: int n@[DW_OP_reg2(EDX)]
                       Unresolved local var: Index * pLoop@[DW_OP_reg0(EAX)] */
          for (pIVar9 = pTab->pIndex; pIVar9 != (Index *)0x0; pIVar9 = pIVar9->pNext) {
            iVar6 = iVar6 + 1;
          }
          sprintf(zBuf,"_%d",iVar6,0);
          zName = (char *)0x0;
          sqlite3SetString(&zName,"sqlite_autoindex_",pTab->zName,zBuf,0);
          if (zName == (char *)0x0) goto LAB_00036f7c;
        }
        else {
          zName = sqlite3NameFromToken(pName);
          iVar6 = sqlite3ReadSchema(pParse);
          if (((iVar6 != 0) || (zName == (char *)0x0)) ||
             (iVar6 = sqlite3CheckObjectName(pParse,zName), iVar6 != 0)) goto LAB_00036f7c;
          if ((db_00->init).busy == '\0') {
            iVar6 = sqlite3ReadSchema(pParse);
            if (iVar6 != 0) goto LAB_00036f7c;
            pIVar9 = sqlite3FindIndex(db_00,zName,pDVar1->zName);
            if (pIVar9 == (Index *)0x0) {
              pTVar7 = sqlite3FindTable(db_00,zName,(char *)0x0);
              if (pTVar7 == (Table *)0x0) goto LAB_00036d94;
              pcVar12 = "there is already a table named %s";
            }
            else {
              if (ifNotExist != 0) goto LAB_00036f7c;
              pcVar12 = "index %s already exists";
            }
            goto LAB_00037097;
          }
        }
LAB_00036d94:
                    /* Unresolved local var: char * zDb@[DW_OP_reg3(EBX)] */
        pcVar12 = pDVar1->zName;
        pcVar8 = "sqlite_temp_master";
        if (iDb != 1) {
          pcVar8 = "sqlite_master";
        }
        iVar6 = sqlite3AuthCheck(pParse,0x12,pcVar8,(char *)0x0,pcVar12);
        if ((iVar6 != 0) ||
           (iVar6 = sqlite3AuthCheck(pParse,(uint)(iDb == 1) * 2 + 1,zName,pTab->zName,pcVar12),
           iVar6 != 0)) goto LAB_00036f7c;
        if (pList == (ExprList *)0x0) {
          nullId.z = (uchar *)pTab->aCol[pTab->nCol + -1].zName;
          uVar18 = 0xffffffff;
          puVar21 = nullId.z;
          do {
            if (uVar18 == 0) break;
            uVar18 = uVar18 - 1;
            uVar3 = *puVar21;
            puVar21 = puVar21 + 1;
          } while (uVar3 != '\0');
          nullId.n = ~uVar18 * 2 - 2 >> 1;
          pList = sqlite3ExprListAppend((ExprList *)0x0,(Expr *)0x0,&nullId);
          if (pList == (ExprList *)0x0) goto LAB_00036f7c;
          pList->a->sortOrder = (u8)sortOrder;
        }
        iVar6 = pList->nExpr;
        if (0 < iVar6) {
          pEVar19 = pList->a;
          i = iVar6;
          do {
                    /* Unresolved local var: Expr * pExpr@[DW_OP_reg0(EAX)] */
            if (pEVar19->pExpr != (Expr *)0x0) {
              uVar18 = 0xffffffff;
              pcVar12 = pEVar19->pExpr->pColl->zName;
              do {
                if (uVar18 == 0) break;
                uVar18 = uVar18 - 1;
                cVar2 = *pcVar12;
                pcVar12 = pcVar12 + 1;
              } while (cVar2 != '\0');
              nExtra = nExtra + ~uVar18;
            }
            pEVar19 = pEVar19 + 1;
            i = i + -1;
          } while (i != 0);
        }
        uVar18 = 0xffffffff;
        pcVar12 = zName;
        do {
          if (uVar18 == 0) break;
          uVar18 = uVar18 - 1;
          cVar2 = *pcVar12;
          pcVar12 = pcVar12 + 1;
        } while (cVar2 != '\0');
        pIVar9 = sqlite3Malloc(iVar6 * 0xd + ~uVar18 + 0x34 + nExtra,1);
        iVar10 = sqlite3MallocFailed();
        if (iVar10 == 0) {
          pIVar9->azColl = &pIVar9[1].zName;
          ppcVar11 = &pIVar9[1].zName + iVar6;
          pIVar9->aiColumn = (int *)ppcVar11;
          ppcVar11 = ppcVar11 + iVar6;
          pIVar9->aiRowEst = (uint *)ppcVar11;
          pIVar9->aSortOrder = (u8 *)(ppcVar11 + iVar6 + 1);
          pcVar12 = (char *)((int)(ppcVar11 + iVar6 + 1) + iVar6);
          pIVar9->zName = pcVar12;
          zExtra = pcVar12 + ~uVar18;
          strcpy(pIVar9->zName,zName);
          pIVar9->pTable = pTab;
          iVar6 = pList->nExpr;
          pIVar9->onError = (u8)onError;
          pIVar9->autoIndex = pName == (Token *)0x0;
          pIVar9->nColumn = iVar6;
          pIVar9->pSchema = db_00->aDb[iDb].pSchema;
          bVar4 = pDVar1->pSchema->file_format;
          pListItem = pList->a;
          i = 0;
          if (0 < pList->nExpr) {
            do {
                    /* Unresolved local var: Column * pTabCol@[DW_OP_reg3(EBX)]
                       Unresolved local var: int requestedSortOrder@[???]
                       Unresolved local var: char * zColl@[DW_OP_reg3(EBX)] */
              pcVar12 = pListItem->zName;
              iVar6 = 0;
              pCVar20 = pTab->aCol;
              if (pTab->nCol < 1) {
LAB_00036f53:
                sqlite3ErrorMsg(pParse,"table %s has no column named %s",pTab->zName,pcVar12);
                goto LAB_00036f6c;
              }
              while (iVar10 = sqlite3StrICmp(pcVar12,pCVar20->zName), iVar10 != 0) {
                iVar6 = iVar6 + 1;
                pCVar20 = pCVar20 + 1;
                if (pTab->nCol <= iVar6) goto LAB_00036f53;
              }
              if (pTab->nCol <= iVar6) goto LAB_00036f53;
              pIVar9->aiColumn[i] = iVar6;
              if (pListItem->pExpr == (Expr *)0x0) {
                pcVar12 = pTab->aCol[iVar6].zColl;
                if (pcVar12 == (char *)0x0) {
                  pcVar12 = db_00->pDfltColl->zName;
                }
              }
              else {
                strcpy(zExtra,pListItem->pExpr->pColl->zName);
                uVar18 = 0xffffffff;
                pcVar12 = zExtra;
                do {
                  if (uVar18 == 0) break;
                  uVar18 = uVar18 - 1;
                  cVar2 = *pcVar12;
                  pcVar12 = pcVar12 + 1;
                } while (cVar2 != '\0');
                pcVar12 = zExtra;
                zExtra = zExtra + ~uVar18;
              }
              if (((db_00->init).busy == '\0') &&
                 (pCVar15 = sqlite3LocateCollSeq(pParse,pcVar12,-1), pCVar15 == (CollSeq *)0x0))
              goto LAB_00036f6c;
              pIVar9->azColl[i] = pcVar12;
              pIVar9->aSortOrder[i] = pListItem->sortOrder & ~-(bVar4 < 4);
              i = i + 1;
              pListItem = pListItem + 1;
            } while (i < pList->nExpr);
          }
          sqlite3DefaultRowEst(pIVar9);
          if (pParse->pNewTable == pTab) {
                    /* Unresolved local var: Index * pIdx@[DW_OP_reg3(EBX)] */
            for (pIVar14 = pTab->pIndex; pIVar14 != (Index *)0x0; pIVar14 = pIVar14->pNext) {
                    /* Unresolved local var: int k@[DW_OP_reg7(EDI)] */
              iVar6 = pIVar14->nColumn;
              if (iVar6 == pIVar9->nColumn) {
                iVar22 = 0;
                bVar23 = false;
                pIVar17 = pIVar9;
                iVar10 = iVar6;
                while (iVar10 != 0 && bVar23 == iVar10 < 0) {
                  pIVar17 = (Index *)pIVar9->aiColumn[iVar22];
                  if (((Index *)pIVar14->aiColumn[iVar22] != pIVar17) ||
                     (pIVar17 = (Index *)pIVar14->aSortOrder,
                     *(u8 *)((int)&pIVar17->zName + iVar22) != pIVar9->aSortOrder[iVar22])) break;
                  if (pIVar14->azColl[iVar22] != pIVar9->azColl[iVar22]) {
                    pIVar17 = (Index *)sqlite3StrICmp(pIVar14->azColl[iVar22],pIVar9->azColl[iVar22]
                                                     );
                    if (pIVar17 != (Index *)0x0) {
                      iVar6 = pIVar14->nColumn;
                      break;
                    }
                    iVar6 = pIVar14->nColumn;
                  }
                  iVar22 = iVar22 + 1;
                  bVar23 = SBORROW4(iVar6,iVar22);
                  iVar10 = iVar6 - iVar22;
                }
                if (iVar6 == iVar22) {
                  uVar5 = pIVar14->onError;
                  uVar18 = CONCAT31((int3)((uint)pIVar17 >> 8),uVar5);
                  if (uVar5 == pIVar9->onError) goto LAB_00036f6c;
                  if (uVar5 != 'c') {
                    if (pIVar9->onError != 'c') {
                      sqlite3ErrorMsg(pParse,"conflicting ON CONFLICT clauses specified",0,uVar18);
                      uVar18 = (uint)pIVar14->onError;
                    }
                    if ((char)uVar18 != 'c') goto LAB_00036f6c;
                  }
                  pIVar14->onError = pIVar9->onError;
                  goto LAB_00036f6c;
                }
              }
            }
          }
          if ((db_00->init).busy == '\0') {
                    /* Unresolved local var: Vdbe * v@[DW_OP_reg3(EBX)]
                       Unresolved local var: char * zStmt@[DW_OP_reg7(EDI)]
                       Unresolved local var: int iMem@[???] */
            iVar6 = pParse->nMem;
            pParse->nMem = iVar6 + 1;
            p = sqlite3GetVdbe(pParse);
            if (p != (Vdbe *)0x0) {
              sqlite3BeginWriteOperation(pParse,1,iDb);
              sqlite3VdbeAddOp(p,0x1f,iDb,0);
              pcVar12 = (char *)sqlite3VdbeAddOp(p,0x7c,iVar6,0);
              if ((pStart == (Token *)0x0) || (pEnd == (Token *)0x0)) {
                pcVar8 = (char *)0x0;
              }
              else {
                pcVar12 = "";
                if (onError != 0) {
                  pcVar12 = " UNIQUE";
                }
                pcVar12 = sqlite3MPrintf("CREATE%s INDEX %.*s",pcVar12,pEnd->z + (1 - (int)pName->z)
                                         ,pName->z);
                pcVar8 = pcVar12;
              }
              pcVar16 = "sqlite_temp_master";
              if (iDb != 1) {
                pcVar16 = "sqlite_master";
              }
              sqlite3NestedParse(pParse,"INSERT INTO %Q.%s VALUES(\'index\',%Q,%Q,#0,%Q);",
                                 db_00->aDb[iDb].zName,pcVar16,pIVar9->zName,pTab->zName,pcVar8,
                                 pcVar12);
              sqlite3VdbeAddOp(p,0xb,1,0);
              sqlite3FreeX(pcVar8);
              if (pTblName != (SrcList *)0x0) {
                sqlite3RefillIndex(pParse,pIVar9,iVar6);
                sqlite3ChangeCookie(db_00,p,iDb);
                iVar6 = -1;
                pcVar12 = sqlite3MPrintf("name=\'%q\'",pIVar9->zName);
                sqlite3VdbeOp3(p,0x1c,iDb,0,pcVar12,iVar6);
                sqlite3VdbeAddOp(p,0xf,0,0);
              }
              goto LAB_000371ac;
            }
          }
          else {
                    /* Unresolved local var: Index * p@[DW_OP_reg0(EAX)] */
            uVar18 = 0xffffffff;
            pcVar12 = pIVar9->zName;
            do {
              if (uVar18 == 0) break;
              uVar18 = uVar18 - 1;
              cVar2 = *pcVar12;
              pcVar12 = pcVar12 + 1;
            } while (cVar2 != '\0');
            pvVar13 = sqlite3HashInsert(&pIVar9->pSchema->idxHash,pIVar9->zName,~uVar18,pIVar9);
            if (pvVar13 == (void *)0x0) {
              db_00->flags = db_00->flags | 0x10;
              if (pTblName != (SrcList *)0x0) {
                pIVar9->tnum = (db_00->init).newTnum;
              }
LAB_000371ac:
              if (((db_00->init).busy != '\0') || (pTblName == (SrcList *)0x0)) {
                if (onError == 5) {
                  pIVar14 = pTab->pIndex;
                  if ((pIVar14 != (Index *)0x0) && (pIVar14->onError != '\x05')) {
                    do {
                    /* Unresolved local var: Index * pOther@[DW_OP_reg2(EDX)] */
                      pIVar17 = pIVar14;
                      pIVar14 = pIVar17->pNext;
                      if (pIVar14 == (Index *)0x0) break;
                    } while (pIVar14->onError != '\x05');
                    pIVar9->pNext = pIVar17->pNext;
                    pIVar17->pNext = pIVar9;
                    goto LAB_00036f7c;
                  }
                }
                else {
                  pIVar14 = pTab->pIndex;
                }
                pIVar9->pNext = pIVar14;
                pTab->pIndex = pIVar9;
                goto LAB_00036f7c;
              }
            }
          }
        }
LAB_00036f6c:
        if (pIVar9 != (Index *)0x0) {
          freeIndex(pIVar9);
        }
        goto LAB_00036f7c;
      }
      pcVar12 = "virtual tables may not be indexed";
    }
    else {
      pcVar12 = "views may not be indexed";
    }
  }
  else {
    pcVar12 = "table %s may not be indexed";
  }
LAB_00037097:
  sqlite3ErrorMsg(pParse,pcVar12);
LAB_00036f7c:
  sqlite3ExprListDelete(pList);
  sqlite3SrcListDelete(pTblName);
  sqlite3FreeX(zName);
  return;
}



