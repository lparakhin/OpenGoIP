/* FUNCTION sqlite3Pragma @ 0005a980 */

void sqlite3Pragma(Parse *pParse,Token *pId1,Token *pId2,Token *pValue,int minusFlag)

{
  Db *pDVar1;
  ushort uVar2;
  sqlite3 *db_00;
  Btree *pBVar3;
  sqlite3 *psVar4;
  undefined4 *puVar5;
  void *pvVar6;
  u8 uVar7;
  int iVar8;
  char *zArg1;
  Token *pTVar9;
  int iVar10;
  uint uVar11;
  Vdbe *pVVar12;
  Table *pTVar13;
  Index *pIVar14;
  Token **pUnqual;
  int val;
  char *pcVar15;
  Column *pCVar16;
  EncName *pEVar17;
  int iVar18;
  HashElem *pHVar19;
  FKey *pFVar20;
  int local_64;
  int local_60;
  int loopTop;
  Index *pIdx;
  Hash *pTbls;
  HashElem *x;
  int addr;
  int j;
  int i_2;
  int i_1;
  Table *pTab_1;
  Table *pTab;
  sPragmaType *p;
  int i;
  int size;
  Vdbe *v;
  Db *pDb;
  sqlite3 *db;
  char *zRight;
  char *zLeft;
  Token *pId;
  
                    /* Unresolved local var: char * zDb@[DW_OP_reg3(EBX)]
                       Unresolved local var: int iDb@[DW_OP_reg6(ESI)] */
  db_00 = pParse->db;
  v = sqlite3GetVdbe(pParse);
  if (v == (Vdbe *)0x0) {
    return;
  }
  pUnqual = &pId;
  iVar8 = sqlite3TwoPartName(pParse,pId1,pId2,pUnqual);
  if (iVar8 < 0) {
    return;
  }
  pDVar1 = db_00->aDb + iVar8;
  if ((iVar8 == 1) && (iVar10 = sqlite3OpenTempDatabase(pParse), iVar10 != 0)) {
    return;
  }
  zArg1 = sqlite3NameFromToken(pId);
  if (zArg1 == (char *)0x0) {
    return;
  }
  if (minusFlag == 0) {
    pTVar9 = (Token *)sqlite3NameFromToken(pValue);
  }
  else {
    pTVar9 = (Token *)sqlite3MPrintf("-%T",pValue);
  }
  pcVar15 = (char *)0x0;
  if (0 < iVar8) {
    pcVar15 = pDVar1->zName;
  }
  iVar10 = sqlite3AuthCheck(pParse,0x13,zArg1,(char *)pTVar9,pcVar15);
  zRight = (char *)pTVar9;
  if (iVar10 != 0) goto LAB_0005ab50;
  iVar10 = sqlite3StrICmp(zArg1,"default_cache_size");
  if (iVar10 == 0) {
                    /* Unresolved local var: int addr@[DW_OP_reg3(EBX)] */
    iVar10 = sqlite3ReadSchema(pParse);
    if (iVar10 != 0) goto LAB_0005ab50;
    if (pTVar9 == (Token *)0x0) {
      sqlite3VdbeSetNumCols(v,1);
      sqlite3VdbeSetColName(v,0,0,"cache_size",-2);
      iVar10 = sqlite3VdbeAddOpList(v,7,sqlite3Pragma::lexical_block_0::getCacheSize);
      sqlite3VdbeChangeP1(v,iVar10,iVar8);
      sqlite3VdbeChangeP1(v,iVar10 + 5,2000);
    }
    else {
      size = __strtol_internal(pTVar9,0,10,0);
      if (size < 0) {
        size = -size;
      }
      sqlite3BeginWriteOperation(pParse,0,iVar8);
      sqlite3VdbeAddOp(v,0x30,size,0);
      sqlite3VdbeAddOp(v,0x73,iVar8,2);
      iVar10 = sqlite3VdbeAddOp(v,0x30,0,0);
      sqlite3VdbeAddOp(v,0x49,0,iVar10 + 3);
      sqlite3VdbeAddOp(v,0x55,0,0);
      sqlite3VdbeAddOp(v,4,iVar8,2);
      pDVar1->pSchema->cache_size = size;
                    /* Unresolved local var: int size@[DW_OP_reg2(EDX)] */
      sqlite3BtreeSetCacheSize(pDVar1->pBt,size);
    }
  }
  else {
    iVar10 = sqlite3StrICmp(zArg1,"page_size");
    if (iVar10 == 0) {
                    /* Unresolved local var: Btree * pBt@[DW_OP_reg3(EBX)] */
      pBVar3 = pDVar1->pBt;
      if (pTVar9 == (Token *)0x0) {
                    /* Unresolved local var: int size@[DW_OP_reg0(EAX)] */
        uVar11 = 0;
        if (pBVar3 != (Btree *)0x0) {
          uVar11 = sqlite3BtreeGetPageSize(pBVar3);
        }
        pcVar15 = "page_size";
LAB_0005abf3:
                    /* Unresolved local var: Btree * pBt@[DW_OP_reg3(EBX)]
                       Unresolved local var: int auto_vacuum@[DW_OP_reg0(EAX)] */
        returnSingleInt(pParse,pcVar15,uVar11);
      }
      else {
        iVar8 = __strtol_internal(pTVar9,0,10,0);
        sqlite3BtreeSetPageSize(pBVar3,iVar8,-1);
      }
    }
    else {
      iVar10 = sqlite3StrICmp(zArg1,"auto_vacuum");
      if (iVar10 == 0) {
        pBVar3 = pDVar1->pBt;
        if (pTVar9 == (Token *)0x0) {
          uVar11 = 0;
          if (pBVar3 != (Btree *)0x0) {
            uVar11 = sqlite3BtreeGetAutoVacuum(pBVar3);
          }
          pcVar15 = "auto_vacuum";
          goto LAB_0005abf3;
        }
        iVar8 = getBoolean((char *)pTVar9);
        sqlite3BtreeSetAutoVacuum(pBVar3,iVar8);
      }
      else {
        iVar10 = sqlite3StrICmp(zArg1,"cache_size");
        if (iVar10 == 0) {
          iVar8 = sqlite3ReadSchema(pParse);
          if (iVar8 != 0) goto LAB_0005ab50;
          if (pTVar9 == (Token *)0x0) {
            uVar11 = pDVar1->pSchema->cache_size;
            pcVar15 = "cache_size";
            goto LAB_0005abf3;
          }
          iVar8 = __strtol_internal(pTVar9,0,10,0);
          if (iVar8 < 0) {
            iVar8 = -iVar8;
          }
          pDVar1->pSchema->cache_size = iVar8;
          sqlite3BtreeSetCacheSize(pDVar1->pBt,iVar8);
        }
        else {
          iVar10 = sqlite3StrICmp(zArg1,"temp_store");
          if (iVar10 == 0) {
            if (pTVar9 == (Token *)0x0) {
              uVar11 = (uint)db_00->temp_store;
              pcVar15 = "temp_store";
              goto LAB_0005abf3;
            }
                    /* Unresolved local var: int ts@[???]
                       Unresolved local var: sqlite3 * db@[DW_OP_reg6(ESI)] */
            if ((byte)(*(char *)&pTVar9->z - 0x30U) < 3) {
              uVar11 = (int)*(char *)&pTVar9->z - 0x30;
            }
            else {
              iVar8 = sqlite3StrICmp((char *)pTVar9,"file");
              uVar11 = 1;
              if (iVar8 != 0) {
                iVar8 = sqlite3StrICmp((char *)pTVar9,"memory");
                uVar11 = -(uint)(iVar8 == 0) & 2;
              }
            }
            psVar4 = pParse->db;
            if ((psVar4->temp_store != uVar11) &&
               (iVar8 = invalidateTempStorage(pParse), iVar8 == 0)) {
              psVar4->temp_store = (u8)uVar11;
            }
          }
          else {
            iVar10 = sqlite3StrICmp(zArg1,"temp_store_directory");
            if (iVar10 == 0) {
              if (pTVar9 == (Token *)0x0) {
                if (sqlite3_temp_directory != (char *)0x0) {
                  sqlite3VdbeSetNumCols(v,1);
                  sqlite3VdbeSetColName(v,0,0,"temp_store_directory",-2);
                  sqlite3VdbeOp3(v,0x58,0,0,sqlite3_temp_directory,0);
LAB_0005af92:
                    /* Unresolved local var: EncName * pEnc@[DW_OP_reg3(EBX)] */
                  sqlite3VdbeAddOp(v,0x3a,1,0);
                }
              }
              else {
                if ((*(char *)&pTVar9->z != '\0') &&
                   (iVar8 = sqlite3UnixIsDirWritable((char *)pTVar9), iVar8 == 0)) {
                  sqlite3ErrorMsg(pParse,"not a writable directory");
                  goto LAB_0005ab50;
                }
                if (db_00->temp_store < 2) {
                  invalidateTempStorage(pParse);
                }
                sqlite3FreeX(sqlite3_temp_directory);
                if (*(char *)&pTVar9->z == '\0') {
                  sqlite3_temp_directory = (char *)0x0;
                }
                else {
                  zRight = (char *)0x0;
                  sqlite3_temp_directory = (char *)pTVar9;
                }
              }
            }
            else {
              iVar10 = sqlite3StrICmp(zArg1,"synchronous");
              if (iVar10 == 0) {
                iVar8 = sqlite3ReadSchema(pParse);
                if (iVar8 != 0) goto LAB_0005ab50;
                if (pTVar9 == (Token *)0x0) {
                  uVar11 = pDVar1->safety_level - 1;
                  pcVar15 = "synchronous";
                  goto LAB_0005abf3;
                }
                if (db_00->autoCommit != '\0') {
                  iVar8 = getSafetyLevel((char *)pTVar9);
                  pDVar1->safety_level = (char)iVar8 + '\x01';
                  goto LAB_0005ab10;
                }
                pcVar15 = "Safety level may not be changed inside a transaction";
LAB_0005afdc:
                sqlite3ErrorMsg(pParse,pcVar15,pId2,pUnqual);
              }
              else {
                i = 0;
                p = (sPragmaType *)&aPragma_12;
                do {
                  iVar10 = sqlite3StrICmp(zArg1,p->zName);
                  if (iVar10 == 0) {
                    /* Unresolved local var: sqlite3 * db@[DW_OP_reg3(EBX)]
                       Unresolved local var: Vdbe * v@[DW_OP_reg0(EAX)] */
                    psVar4 = pParse->db;
                    pVVar12 = sqlite3GetVdbe(pParse);
                    if (pVVar12 == (Vdbe *)0x0) goto LAB_0005ab10;
                    if (pTVar9 == (Token *)0x0) {
                      uVar11 = (uint)((psVar4->flags & p->mask) != 0);
                      pcVar15 = p->zName;
                      goto LAB_0005abf3;
                    }
                    iVar8 = getBoolean((char *)pTVar9);
                    if (iVar8 == 0) {
                      psVar4->flags = psVar4->flags & ~p->mask;
                    }
                    else {
                      psVar4->flags = psVar4->flags | p->mask;
                    }
                    goto LAB_0005ab10;
                  }
                  i = i + 1;
                  p = p + 1;
                } while ((uint)i < 0xd);
                iVar10 = sqlite3StrICmp(zArg1,"table_info");
                if ((iVar10 == 0) && (pTVar9 != (Token *)0x0)) {
                    /* Unresolved local var: Table * pTab@[DW_OP_reg6(ESI)] */
                  iVar8 = sqlite3ReadSchema(pParse);
                  if (iVar8 != 0) goto LAB_0005ab50;
                  pTVar13 = sqlite3FindTable(db_00,(char *)pTVar9,pcVar15);
                  if (pTVar13 != (Table *)0x0) {
                    /* Unresolved local var: int i@[DW_OP_reg7(EDI)]
                       Unresolved local var: Column * pCol@[DW_OP_reg3(EBX)] */
                    sqlite3VdbeSetNumCols(v,6);
                    sqlite3VdbeSetColName(v,0,0,"cid",-2);
                    sqlite3VdbeSetColName(v,1,0,"name",-2);
                    sqlite3VdbeSetColName(v,2,0,"type",-2);
                    sqlite3VdbeSetColName(v,3,0,"notnull",-2);
                    sqlite3VdbeSetColName(v,4,0,"dflt_value",-2);
                    sqlite3VdbeSetColName(v,5,0,"pk",-2);
                    sqlite3ViewGetColumnNames(pParse,pTVar13);
                    iVar8 = 0;
                    pCVar16 = pTVar13->aCol;
                    if (0 < pTVar13->nCol) {
                      do {
                        sqlite3VdbeAddOp(v,0x30,iVar8,0);
                        sqlite3VdbeOp3(v,0x58,0,0,pCVar16->zName,0);
                        pcVar15 = pCVar16->zType;
                        if (pcVar15 == (char *)0x0) {
                          pcVar15 = "";
                        }
                        sqlite3VdbeOp3(v,0x58,0,0,pcVar15,0);
                        sqlite3VdbeAddOp(v,0x30,(uint)pCVar16->notNull,0);
                        pTVar9 = &sqlite3Pragma::lexical_block_9::lexical_block_9_0::
                                  lexical_block_9_0_0::noDflt;
                        if (pCVar16->pDflt != (Expr *)0x0) {
                          pTVar9 = &pCVar16->pDflt->span;
                        }
                        if (pTVar9->z == (uchar *)0x0) {
                          sqlite3VdbeAddOp(v,0x7a,0,0);
                        }
                        else {
                    /* Unresolved local var: Token * pDflt@[DW_OP_reg2(EDX)] */
                          sqlite3VdbeOp3(v,0x58,0,0,(char *)pTVar9->z,pTVar9->n);
                        }
                        sqlite3VdbeAddOp(v,0x30,(uint)pCVar16->isPrimKey,0);
                        iVar8 = iVar8 + 1;
                        sqlite3VdbeAddOp(v,0x3a,6,0);
                        pCVar16 = pCVar16 + 1;
                      } while (iVar8 < pTVar13->nCol);
                    }
                  }
                }
                else {
                  iVar10 = sqlite3StrICmp(zArg1,"index_info");
                  if ((iVar10 == 0) && (pTVar9 != (Token *)0x0)) {
                    /* Unresolved local var: Index * pIdx@[DW_OP_reg6(ESI)] */
                    iVar8 = sqlite3ReadSchema(pParse);
                    if (iVar8 != 0) goto LAB_0005ab50;
                    pIVar14 = sqlite3FindIndex(db_00,(char *)pTVar9,pcVar15);
                    if (pIVar14 != (Index *)0x0) {
                    /* Unresolved local var: int i@[DW_OP_reg7(EDI)] */
                      pTVar13 = pIVar14->pTable;
                      sqlite3VdbeSetNumCols(v,3);
                      sqlite3VdbeSetColName(v,0,0,"seqno",-2);
                      sqlite3VdbeSetColName(v,1,0,"cid",-2);
                      sqlite3VdbeSetColName(v,2,0,"name",-2);
                      iVar8 = 0;
                      if (0 < pIVar14->nColumn) {
                        do {
                    /* Unresolved local var: int cnum@[DW_OP_reg3(EBX)] */
                          iVar10 = pIVar14->aiColumn[iVar8];
                          sqlite3VdbeAddOp(v,0x30,iVar8,0);
                          sqlite3VdbeAddOp(v,0x30,iVar10,0);
                          sqlite3VdbeOp3(v,0x58,0,0,pTVar13->aCol[iVar10].zName,0);
                          iVar8 = iVar8 + 1;
                          sqlite3VdbeAddOp(v,0x3a,3,0);
                        } while (iVar8 < pIVar14->nColumn);
                      }
                    }
                  }
                  else {
                    iVar10 = sqlite3StrICmp(zArg1,"index_list");
                    if ((iVar10 == 0) && (pTVar9 != (Token *)0x0)) {
                    /* Unresolved local var: Index * pIdx@[DW_OP_reg3(EBX)]
                       Unresolved local var: Table * pTab@[DW_OP_reg3(EBX)] */
                      iVar8 = sqlite3ReadSchema(pParse);
                      if (iVar8 != 0) goto LAB_0005ab50;
                      pTVar13 = sqlite3FindTable(db_00,(char *)pTVar9,pcVar15);
                      if (pTVar13 != (Table *)0x0) {
                        v = sqlite3GetVdbe(pParse);
                        pIVar14 = pTVar13->pIndex;
                        if (pIVar14 != (Index *)0x0) {
                    /* Unresolved local var: int i@[DW_OP_reg6(ESI)] */
                          sqlite3VdbeSetNumCols(v,3);
                          sqlite3VdbeSetColName(v,0,0,"seq",-2);
                          sqlite3VdbeSetColName(v,1,0,"name",-2);
                          sqlite3VdbeSetColName(v,2,0,"unique",-2);
                          iVar8 = 0;
                          do {
                            sqlite3VdbeAddOp(v,0x30,iVar8,0);
                            sqlite3VdbeOp3(v,0x58,0,0,pIVar14->zName,0);
                            sqlite3VdbeAddOp(v,0x30,(uint)(pIVar14->onError != '\0'),0);
                            sqlite3VdbeAddOp(v,0x3a,3,0);
                            pIVar14 = pIVar14->pNext;
                            iVar8 = iVar8 + 1;
                          } while (pIVar14 != (Index *)0x0);
                        }
                      }
                    }
                    else {
                      iVar10 = sqlite3StrICmp(zArg1,"database_list");
                      if (iVar10 == 0) {
                    /* Unresolved local var: int i@[DW_OP_reg3(EBX)] */
                        iVar8 = sqlite3ReadSchema(pParse);
                        if (iVar8 != 0) goto LAB_0005ab50;
                        sqlite3VdbeSetNumCols(v,3);
                        sqlite3VdbeSetColName(v,0,0,"seq",-2);
                        sqlite3VdbeSetColName(v,1,0,"name",-2);
                        sqlite3VdbeSetColName(v,2,0,"file",-2);
                        iVar8 = db_00->nDb;
                        iVar10 = 0;
                        if (0 < iVar8) {
                          iVar18 = 0;
                          do {
                            if (*(int *)((int)&db_00->aDb->pBt + iVar18) != 0) {
                              sqlite3VdbeAddOp(v,0x30,iVar10,0);
                              sqlite3VdbeOp3(v,0x58,0,0,*(char **)((int)&db_00->aDb->zName + iVar18)
                                             ,0);
                              iVar8 = 0;
                              pcVar15 = sqlite3BtreeGetFilename
                                                  (*(Btree **)((int)&db_00->aDb->pBt + iVar18));
                              sqlite3VdbeOp3(v,0x58,0,0,pcVar15,iVar8);
                              sqlite3VdbeAddOp(v,0x3a,3,0);
                              iVar8 = db_00->nDb;
                            }
                            iVar10 = iVar10 + 1;
                            iVar18 = iVar18 + 0x18;
                          } while (iVar10 < iVar8);
                        }
                      }
                      else {
                        iVar10 = sqlite3StrICmp(zArg1,"collation_list");
                        if (iVar10 == 0) {
                    /* Unresolved local var: int i@[DW_OP_reg7(EDI)]
                       Unresolved local var: HashElem * p@[DW_OP_reg6(ESI)] */
                          sqlite3VdbeSetNumCols(v,2);
                          sqlite3VdbeSetColName(v,0,0,"seq",-2);
                          sqlite3VdbeSetColName(v,1,0,"name",-2);
                          iVar8 = 0;
                          for (pHVar19 = (db_00->aCollSeq).first; pHVar19 != (HashElem *)0x0;
                              pHVar19 = pHVar19->next) {
                    /* Unresolved local var: CollSeq * pColl@[DW_OP_reg3(EBX)] */
                            puVar5 = pHVar19->data;
                            sqlite3VdbeAddOp(v,0x30,iVar8,0);
                            sqlite3VdbeOp3(v,0x58,0,0,(char *)*puVar5,0);
                            sqlite3VdbeAddOp(v,0x3a,2,0);
                            iVar8 = iVar8 + 1;
                          }
                        }
                        else {
                          iVar10 = sqlite3StrICmp(zArg1,"foreign_key_list");
                          if ((iVar10 == 0) && (pTVar9 != (Token *)0x0)) {
                    /* Unresolved local var: FKey * pFK@[DW_OP_reg6(ESI)] */
                            iVar8 = sqlite3ReadSchema(pParse);
                            if (iVar8 != 0) goto LAB_0005ab50;
                            pTVar13 = sqlite3FindTable(db_00,(char *)pTVar9,pcVar15);
                            if (pTVar13 != (Table *)0x0) {
                              v = sqlite3GetVdbe(pParse);
                              pFVar20 = pTVar13->pFKey;
                              if (pFVar20 != (FKey *)0x0) {
                                i_1 = 0;
                                sqlite3VdbeSetNumCols(v,5);
                                sqlite3VdbeSetColName(v,0,0,"id",-2);
                                sqlite3VdbeSetColName(v,1,0,"seq",-2);
                                sqlite3VdbeSetColName(v,2,0,"table",-2);
                                sqlite3VdbeSetColName(v,3,0,"from",-2);
                                sqlite3VdbeSetColName(v,4,0,"to",-2);
                                do {
                    /* Unresolved local var: int j@[DW_OP_reg7(EDI)] */
                                  iVar8 = 0;
                                  if (0 < pFVar20->nCol) {
                                    do {
                    /* Unresolved local var: char * zCol@[DW_OP_reg3(EBX)] */
                                      pcVar15 = pFVar20->aCol[iVar8].zCol;
                                      sqlite3VdbeAddOp(v,0x30,i_1,0);
                                      sqlite3VdbeAddOp(v,0x30,iVar8,0);
                                      sqlite3VdbeOp3(v,0x58,0,0,pFVar20->zTo,0);
                                      sqlite3VdbeOp3(v,0x58,0,0,
                                                     pTVar13->aCol[pFVar20->aCol[iVar8].iFrom].zName
                                                     ,0);
                                      sqlite3VdbeOp3(v,(-(uint)(pcVar15 == (char *)0x0) & 0x22) +
                                                       0x58,0,0,pcVar15,0);
                                      iVar8 = iVar8 + 1;
                                      sqlite3VdbeAddOp(v,0x3a,5,0);
                                    } while (iVar8 < pFVar20->nCol);
                                  }
                                  pFVar20 = pFVar20->pNextFrom;
                                  i_1 = i_1 + 1;
                                } while (pFVar20 != (FKey *)0x0);
                              }
                            }
                          }
                          else {
                            iVar10 = sqlite3StrICmp(zArg1,"case_sensitive_like");
                            if (iVar10 == 0) {
                              if (pTVar9 != (Token *)0x0) {
                                iVar8 = getBoolean((char *)pTVar9);
                                sqlite3RegisterLikeFunctions(db_00,iVar8);
                              }
                            }
                            else {
                              iVar10 = sqlite3StrICmp(zArg1,"integrity_check");
                              if (iVar10 == 0) {
                                iVar8 = sqlite3ReadSchema(pParse);
                                if (iVar8 != 0) goto LAB_0005ab50;
                                sqlite3VdbeSetNumCols(v,1);
                                sqlite3VdbeSetColName(v,0,0,"integrity_check",-2);
                                sqlite3VdbeAddOp(v,0x31,0,0);
                                i_2 = 0;
                                if (0 < db_00->nDb) {
                                  local_60 = 0;
                                  local_64 = 0;
                                  do {
                    /* Unresolved local var: int cnt@[DW_OP_reg6(ESI)] */
                                    sqlite3CodeVerifySchema(pParse,i_2);
                                    iVar8 = *(int *)((int)&db_00->aDb->pSchema + local_64);
                                    iVar10 = 0;
                                    for (x = *(HashElem **)(iVar8 + 0xc); x != (HashElem *)0x0;
                                        x = x->next) {
                    /* Unresolved local var: Table * pTab@[DW_OP_reg3(EBX)]
                       Unresolved local var: Index * pIdx@[DW_OP_reg3(EBX)] */
                                      pvVar6 = x->data;
                                      sqlite3VdbeAddOp(v,0x30,*(int *)((int)pvVar6 + 0x14),0);
                                      for (iVar18 = *(int *)((int)pvVar6 + 0x10);
                                          iVar10 = iVar10 + 1, iVar18 != 0;
                                          iVar18 = *(int *)(iVar18 + 0x20)) {
                                        sqlite3VdbeAddOp(v,0x30,*(int *)(iVar18 + 0x14),0);
                                      }
                                    }
                                    sqlite3VdbeAddOp(v,0x12,iVar10,i_2);
                                    sqlite3VdbeAddOp(v,0x5e,0,1);
                                    iVar10 = sqlite3VdbeOp3(v,0x58,0,0,"ok",-2);
                                    sqlite3VdbeAddOp(v,0x45,0,iVar10 + 7);
                                    iVar10 = -1;
                                    pcVar15 = sqlite3MPrintf("*** in database %s ***\n",
                                                             *(undefined4 *)
                                                              ((int)&db_00->aDb->zName + local_60));
                                    sqlite3VdbeOp3(v,0x58,0,0,pcVar15,iVar10);
                                    sqlite3VdbeAddOp(v,0x67,1,0);
                                    sqlite3VdbeAddOp(v,0x54,0,1);
                                    sqlite3VdbeAddOp(v,0x3a,1,0);
                                    sqlite3VdbeAddOp(v,0x2e,1,0);
                                    sqlite3CodeVerifySchema(pParse,i_2);
                                    for (x = *(HashElem **)(iVar8 + 0xc); x != (HashElem *)0x0;
                                        x = x->next) {
                    /* Unresolved local var: Table * pTab@[DW_OP_reg6(ESI)] */
                                      pTVar13 = x->data;
                                      if (pTVar13->pIndex != (Index *)0x0) {
                                        sqlite3OpenTableAndIndices(pParse,pTVar13,1,0xe);
                                        sqlite3VdbeAddOp(v,0x31,0,1);
                                        iVar8 = sqlite3VdbeAddOp(v,0x7d,1,0);
                                        sqlite3VdbeAddOp(v,0x2e,1,1);
                                        pIdx = pTVar13->pIndex;
                                        j = 0;
                                        for (; pIdx != (Index *)0x0; pIdx = pIdx->pNext) {
                    /* Unresolved local var: int jmp2@[DW_OP_reg3(EBX)] */
                                          sqlite3GenerateIndexKey(v,pIdx,1);
                                          iVar10 = sqlite3VdbeAddOp(v,0x86,j + 2,0);
                                          iVar18 = sqlite3VdbeAddOpList
                                                             (v,7,sqlite3Pragma::lexical_block_19::
                                                                  idxErr);
                                          sqlite3VdbeChangeP3(v,iVar18 + 4,pIdx->zName,-2);
                                          sqlite3VdbeJumpHere(v,iVar10);
                                          j = j + 1;
                                        }
                                        sqlite3VdbeAddOp(v,0x6e,1,iVar8 + 1);
                                        sqlite3VdbeJumpHere(v,iVar8);
                                        pIdx = pTVar13->pIndex;
                                        j = 0;
                                        for (; pIdx != (Index *)0x0; pIdx = pIdx->pNext) {
                                          if (pIdx->tnum != 0) {
                                            iVar8 = sqlite3VdbeAddOpList
                                                              (v,0xc,sqlite3Pragma::lexical_block_20
                                                                     ::cntIdx);
                                            sqlite3VdbeChangeP1(v,iVar8 + 1,j + 2);
                                            sqlite3VdbeChangeP2(v,iVar8 + 1,iVar8 + 4);
                                            sqlite3VdbeChangeP1(v,iVar8 + 3,j + 2);
                                            sqlite3VdbeChangeP2(v,iVar8 + 3,iVar8 + 2);
                                            sqlite3VdbeJumpHere(v,iVar8 + 6);
                                            sqlite3VdbeChangeP3(v,iVar8 + 9,pIdx->zName,-2);
                                          }
                                          j = j + 1;
                                        }
                                      }
                                    }
                                    i_2 = i_2 + 1;
                                    local_64 = local_64 + 0x18;
                                    local_60 = local_60 + 0x18;
                                  } while (i_2 < db_00->nDb);
                                }
                                iVar8 = sqlite3VdbeAddOpList
                                                  (v,5,sqlite3Pragma::lexical_block_15::endCode);
                                sqlite3VdbeJumpHere(v,iVar8 + 2);
                              }
                              else {
                                iVar10 = sqlite3StrICmp(zArg1,"encoding");
                                if (iVar10 == 0) {
                                  if (pTVar9 == (Token *)0x0) {
                                    iVar8 = sqlite3ReadSchema(pParse);
                                    if (iVar8 != 0) goto LAB_0005ab50;
                                    sqlite3VdbeSetNumCols(v,1);
                                    sqlite3VdbeSetColName(v,0,0,"encoding",-2);
                                    sqlite3VdbeAddOp(v,0x58,0,0);
                                    pEVar17 = sqlite3Pragma::lexical_block_8::encnames;
                                    if (sqlite3Pragma::lexical_block_8::encnames[0].zName !=
                                        (char *)0x0) {
                                      do {
                                        if (pEVar17->enc == pParse->db->aDb->pSchema->enc) {
                                          sqlite3VdbeChangeP3(v,-1,pEVar17->zName,-2);
                                          break;
                                        }
                                        pEVar17 = pEVar17 + 1;
                                      } while (pEVar17->zName != (char *)0x0);
                                    }
                                    goto LAB_0005af92;
                                  }
                                  uVar2 = db_00->aDb->pSchema->flags;
                                  if (((uVar2 & 1) == 0) || ((uVar2 & 4) != 0)) {
                                    pEVar17 = sqlite3Pragma::lexical_block_8::encnames;
                                    if (sqlite3Pragma::lexical_block_8::encnames[0].zName ==
                                        (char *)0x0) {
                                      pcVar15 = (char *)0x0;
LAB_0005b948:
                                      if (pcVar15 != (char *)0x0) goto LAB_0005ab10;
                                    }
                                    else {
                                      do {
                                        iVar8 = sqlite3StrICmp((char *)pTVar9,pEVar17->zName);
                                        if (iVar8 == 0) {
                                          uVar7 = pEVar17->enc;
                                          if (uVar7 == '\0') {
                                            uVar7 = ~-((char)sqlite3one == '\0') + 3;
                                          }
                                          pParse->db->aDb->pSchema->enc = uVar7;
                                          pcVar15 = pEVar17->zName;
                                          goto LAB_0005b948;
                                        }
                                        pEVar17 = pEVar17 + 1;
                                      } while (pEVar17->zName != (char *)0x0);
                                    }
                                    pUnqual = (Token **)0x0;
                                    pcVar15 = "unsupported encoding: %s";
                                    pId2 = pTVar9;
                                    goto LAB_0005afdc;
                                  }
                                }
                                else {
                                  iVar10 = sqlite3StrICmp(zArg1,"schema_version");
                                  if ((iVar10 == 0) ||
                                     (iVar10 = sqlite3StrICmp(zArg1,"user_version"), iVar10 == 0)) {
                                    if ((*zArg1 == 's') || (iVar10 = 5, *zArg1 == 'S')) {
                                      iVar10 = 0;
                                    }
                                    if (pTVar9 == (Token *)0x0) {
                    /* Unresolved local var: int addr@[DW_OP_reg3(EBX)] */
                                      iVar18 = sqlite3VdbeAddOpList
                                                         (v,2,sqlite3Pragma::lexical_block_17::
                                                              readCookie);
                                      sqlite3VdbeChangeP1(v,iVar18,iVar8);
                                      sqlite3VdbeChangeP2(v,iVar18,iVar10);
                                      sqlite3VdbeSetNumCols(v,1);
                                    }
                                    else {
                    /* Unresolved local var: int addr@[DW_OP_reg3(EBX)] */
                                      iVar18 = sqlite3VdbeAddOpList
                                                         (v,3,sqlite3Pragma::lexical_block_16::
                                                              setCookie);
                                      sqlite3VdbeChangeP1(v,iVar18,iVar8);
                                      val = __strtol_internal(pTVar9,0,10,0);
                                      sqlite3VdbeChangeP1(v,iVar18 + 1,val);
                                      sqlite3VdbeChangeP1(v,iVar18 + 2,iVar8);
                                      sqlite3VdbeChangeP2(v,iVar18 + 2,iVar10);
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0005ab10:
  if ((v != (Vdbe *)0x0) && (sqlite3VdbeAddOp(v,0xf,1,0), db_00->autoCommit != '\0')) {
    sqlite3BtreeSetSafetyLevel
              (pDVar1->pBt,(uint)pDVar1->safety_level,*(ushort *)((int)&db_00->flags + 2) & 1);
  }
LAB_0005ab50:
  sqlite3FreeX(zArg1);
  sqlite3FreeX(zRight);
  return;
}



