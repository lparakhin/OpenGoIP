/* FUNCTION sqlite3Pragma @ 08084b78 */

void sqlite3Pragma(Parse *pParse,Token *pId1,Token *pId2,Token *pValue,int32_t minusFlag)

{
  sqlite3 *db_00;
  Btree *pBVar1;
  HashElem *pHVar2;
  undefined4 *puVar3;
  byte bVar4;
  int32_t iVar5;
  char *zArg1;
  Token *z;
  int32_t iVar6;
  uint value;
  Table *pTVar7;
  Index *pIVar8;
  int32_t iVar9;
  Token **pUnqual;
  int32_t val;
  Db *pDVar10;
  EncName *pEVar11;
  int iVar12;
  FKey *pFVar13;
  char *pcVar14;
  int iVar15;
  int local_4c;
  int32_t loopTop;
  Index *pIdx;
  HashElem *x;
  int32_t j;
  int32_t i_1;
  int32_t i;
  Table *pTab_1;
  Table *pTab;
  int32_t size;
  Vdbe *v;
  sqlite3 *db;
  char *zRight;
  char *zLeft;
  Token *pId;
  
                    /* Unresolved local var: char * zDb@[DW_OP_reg7(EDI)]
                       Unresolved local var: int32_t iDb@[DW_OP_reg6(ESI)]
                       Unresolved local var: Db * pDb@[DW_OP_reg3(EBX)] */
  db_00 = pParse->db;
  v = sqlite3GetVdbe(pParse);
  if (v == (Vdbe *)0x0) {
    return;
  }
  pUnqual = &pId;
  iVar5 = sqlite3TwoPartName(pParse,pId1,pId2,pUnqual);
  if (iVar5 < 0) {
    return;
  }
  pDVar10 = db_00->aDb + iVar5;
  zArg1 = sqlite3NameFromToken(pId);
  if (zArg1 == (char *)0x0) {
    return;
  }
  if (minusFlag == 0) {
    z = (Token *)sqlite3NameFromToken(pValue);
  }
  else {
    z = (Token *)sqlite3MPrintf("-%T",pValue);
  }
  pcVar14 = (char *)0x0;
  if (0 < iVar5) {
    pcVar14 = pDVar10->zName;
  }
  iVar6 = sqlite3AuthCheck(pParse,0x13,zArg1,(char *)z,pcVar14);
  zRight = (char *)z;
  if (iVar6 != 0) goto LAB_08084c26;
  iVar6 = sqlite3StrICmp(zArg1,"default_cache_size");
  if (iVar6 == 0) {
                    /* Unresolved local var: int32_t addr@[DW_OP_reg7(EDI)] */
    iVar6 = sqlite3ReadSchema(pParse);
    if (iVar6 != 0) goto LAB_08084c26;
    if (z == (Token *)0x0) {
      sqlite3VdbeSetNumCols(v,1);
      sqlite3VdbeSetColName(v,0,"cache_size",-2);
      iVar6 = sqlite3VdbeAddOpList(v,7,sqlite3Pragma::lexical_block_0::getCacheSize);
      sqlite3VdbeChangeP1(v,iVar6,iVar5);
      sqlite3VdbeChangeP1(v,iVar6 + 5,2000);
    }
    else {
      size = __strtol_internal(z,0,10,0);
      if (size < 0) {
        size = -size;
      }
      sqlite3BeginWriteOperation(pParse,0,iVar5);
      sqlite3VdbeAddOp(v,0x27,size,0);
      sqlite3VdbeAddOp(v,0x78,iVar5,2);
      iVar6 = sqlite3VdbeAddOp(v,0x27,0,0);
      sqlite3VdbeAddOp(v,0x50,0,iVar6 + 3);
      sqlite3VdbeAddOp(v,0x5c,0,0);
      sqlite3VdbeAddOp(v,0x20,iVar5,2);
      pDVar10->cache_size = size;
LAB_08084d0b:
                    /* Unresolved local var: int32_t size@[DW_OP_reg0(EAX)] */
      sqlite3BtreeSetCacheSize(pDVar10->pBt,size);
    }
  }
  else {
    iVar6 = sqlite3StrICmp(zArg1,"page_size");
    if (iVar6 == 0) {
                    /* Unresolved local var: Btree * pBt@[DW_OP_reg3(EBX)] */
      pBVar1 = pDVar10->pBt;
      if (z != (Token *)0x0) {
        iVar5 = __strtol_internal(z,0,10,0);
        sqlite3BtreeSetPageSize(pBVar1,iVar5,-1);
        goto LAB_08084d16;
      }
                    /* Unresolved local var: int32_t size@[DW_OP_reg0(EAX)] */
      if (pBVar1 == (Btree *)0x0) {
        value = 0;
      }
      else {
        value = sqlite3BtreeGetPageSize(pBVar1);
      }
      pcVar14 = "page_size";
    }
    else {
      iVar6 = sqlite3StrICmp(zArg1,"auto_vacuum");
      if (iVar6 == 0) {
                    /* Unresolved local var: Btree * pBt@[DW_OP_reg3(EBX)] */
        pBVar1 = pDVar10->pBt;
        if (z != (Token *)0x0) {
          iVar5 = getBoolean((u8 *)z);
          sqlite3BtreeSetAutoVacuum(pBVar1,iVar5);
          goto LAB_08084d16;
        }
                    /* Unresolved local var: int32_t auto_vacuum@[DW_OP_reg0(EAX)] */
        if (pBVar1 == (Btree *)0x0) {
          value = 0;
        }
        else {
          value = sqlite3BtreeGetAutoVacuum(pBVar1);
        }
        pcVar14 = "auto_vacuum";
      }
      else {
        iVar6 = sqlite3StrICmp(zArg1,"cache_size");
        if (iVar6 != 0) {
          iVar6 = sqlite3StrICmp(zArg1,"temp_store");
          if (iVar6 == 0) {
            if (z == (Token *)0x0) {
              value = (uint)db_00->temp_store;
              pcVar14 = "temp_store";
              goto LAB_08084def;
            }
            changeTempStorage(pParse,(char *)z);
          }
          else {
            iVar6 = sqlite3StrICmp(zArg1,"temp_store_directory");
            if (iVar6 == 0) {
              if (z == (Token *)0x0) {
                if (sqlite3_temp_directory != (char *)0x0) {
                  sqlite3VdbeSetNumCols(v,1);
                  sqlite3VdbeSetColName(v,0,"temp_store_directory",-2);
                  sqlite3VdbeOp3(v,0x5f,0,0,sqlite3_temp_directory,0);
LAB_08084ff3:
                    /* Unresolved local var: EncName * pEnc@[DW_OP_reg3(EBX)] */
                  sqlite3VdbeAddOp(v,0x39,1,0);
                }
              }
              else {
                if ((*(u8 *)&z->z != '\0') &&
                   (iVar5 = sqlite3OsIsDirWritable((char *)z), iVar5 == 0)) {
                  sqlite3ErrorMsg(pParse,"not a writable directory");
                  goto LAB_08084c26;
                }
                if (db_00->temp_store < 2) {
                  invalidateTempStorage(pParse);
                }
                sqlite3FreeX(sqlite3_temp_directory);
                if (*(u8 *)&z->z == '\0') {
                  sqlite3_temp_directory = (char *)0x0;
                }
                else {
                  zRight = (char *)0x0;
                  sqlite3_temp_directory = (char *)z;
                }
              }
            }
            else {
              iVar6 = sqlite3StrICmp(zArg1,"synchronous");
              if (iVar6 == 0) {
                iVar5 = sqlite3ReadSchema(pParse);
                if (iVar5 != 0) goto LAB_08084c26;
                if (z == (Token *)0x0) {
                  value = pDVar10->safety_level - 1;
                  pcVar14 = "synchronous";
                  goto LAB_08084def;
                }
                if (db_00->autoCommit != '\0') {
                  iVar5 = getSafetyLevel((u8 *)z);
                  bVar4 = (char)iVar5 + 1;
                  pDVar10->safety_level = bVar4;
                  sqlite3BtreeSetSafetyLevel(pDVar10->pBt,(uint)bVar4);
                  goto LAB_08084d16;
                }
                pcVar14 = "Safety level may not be changed inside a transaction";
LAB_0808504d:
                sqlite3ErrorMsg(pParse,pcVar14,pId2,pUnqual);
              }
              else {
                iVar6 = flagPragma(pParse,zArg1,(char *)z);
                if (iVar6 == 0) {
                  iVar6 = sqlite3StrICmp(zArg1,"table_info");
                  if ((iVar6 == 0) && (z != (Token *)0x0)) {
                    /* Unresolved local var: Table * pTab@[DW_OP_reg3(EBX)] */
                    iVar5 = sqlite3ReadSchema(pParse);
                    if (iVar5 != 0) goto LAB_08084c26;
                    pTVar7 = sqlite3FindTable(db_00,(char *)z,pcVar14);
                    if (pTVar7 != (Table *)0x0) {
                    /* Unresolved local var: int32_t i@[DW_OP_reg7(EDI)] */
                      sqlite3VdbeSetNumCols(v,6);
                      sqlite3VdbeSetColName(v,0,"cid",-2);
                      sqlite3VdbeSetColName(v,1,"name",-2);
                      sqlite3VdbeSetColName(v,2,"type",-2);
                      sqlite3VdbeSetColName(v,3,"notnull",-2);
                      sqlite3VdbeSetColName(v,4,"dflt_value",-2);
                      sqlite3VdbeSetColName(v,5,"pk",-2);
                      iVar15 = 0;
                      sqlite3ViewGetColumnNames(pParse,pTVar7);
                      if (0 < pTVar7->nCol) {
                        iVar12 = 0;
                        do {
                          sqlite3VdbeAddOp(v,0x27,iVar15,0);
                          sqlite3VdbeOp3(v,0x5f,0,0,*(char **)((int)&pTVar7->aCol->zName + iVar12),0
                                        );
                          pcVar14 = *(char **)((int)&pTVar7->aCol->zType + iVar12);
                          if (pcVar14 == (char *)0x0) {
                            pcVar14 = "numeric";
                          }
                          sqlite3VdbeOp3(v,0x5f,0,0,pcVar14,0);
                          sqlite3VdbeAddOp(v,0x27,(uint)(&pTVar7->aCol->notNull)[iVar12],0);
                          sqlite3ExprCode(pParse,*(Expr **)((int)&pTVar7->aCol->pDflt + iVar12));
                          sqlite3VdbeAddOp(v,0x27,(uint)(&pTVar7->aCol->isPrimKey)[iVar12],0);
                          iVar15 = iVar15 + 1;
                          sqlite3VdbeAddOp(v,0x39,6,0);
                          iVar12 = iVar12 + 0x14;
                        } while (iVar15 < pTVar7->nCol);
                      }
                    }
                  }
                  else {
                    iVar6 = sqlite3StrICmp(zArg1,"index_info");
                    if ((iVar6 == 0) && (z != (Token *)0x0)) {
                    /* Unresolved local var: Index * pIdx@[DW_OP_reg6(ESI)] */
                      iVar5 = sqlite3ReadSchema(pParse);
                      if (iVar5 != 0) goto LAB_08084c26;
                      pIVar8 = sqlite3FindIndex(db_00,(char *)z,pcVar14);
                      if (pIVar8 != (Index *)0x0) {
                    /* Unresolved local var: int32_t i@[DW_OP_reg7(EDI)] */
                        pTVar7 = pIVar8->pTable;
                        sqlite3VdbeSetNumCols(v,3);
                        sqlite3VdbeSetColName(v,0,"seqno",-2);
                        sqlite3VdbeSetColName(v,1,"cid",-2);
                        iVar15 = 0;
                        sqlite3VdbeSetColName(v,2,"name",-2);
                        if (0 < pIVar8->nColumn) {
                          do {
                    /* Unresolved local var: int32_t cnum@[DW_OP_reg3(EBX)] */
                            iVar5 = pIVar8->aiColumn[iVar15];
                            sqlite3VdbeAddOp(v,0x27,iVar15,0);
                            sqlite3VdbeAddOp(v,0x27,iVar5,0);
                            sqlite3VdbeOp3(v,0x5f,0,0,pTVar7->aCol[iVar5].zName,0);
                            iVar15 = iVar15 + 1;
                            sqlite3VdbeAddOp(v,0x39,3,0);
                          } while (iVar15 < pIVar8->nColumn);
                        }
                      }
                    }
                    else {
                      iVar6 = sqlite3StrICmp(zArg1,"index_list");
                      if ((iVar6 == 0) && (z != (Token *)0x0)) {
                    /* Unresolved local var: Index * pIdx@[DW_OP_reg3(EBX)]
                       Unresolved local var: Table * pTab@[DW_OP_reg3(EBX)] */
                        iVar5 = sqlite3ReadSchema(pParse);
                        if (iVar5 != 0) goto LAB_08084c26;
                        pTVar7 = sqlite3FindTable(db_00,(char *)z,pcVar14);
                        if (pTVar7 != (Table *)0x0) {
                          v = sqlite3GetVdbe(pParse);
                          pIVar8 = pTVar7->pIndex;
                          if (pIVar8 != (Index *)0x0) {
                    /* Unresolved local var: int32_t i@[DW_OP_reg6(ESI)] */
                            sqlite3VdbeSetNumCols(v,3);
                            sqlite3VdbeSetColName(v,0,"seq",-2);
                            sqlite3VdbeSetColName(v,1,"name",-2);
                            sqlite3VdbeSetColName(v,2,"unique",-2);
                            iVar15 = 0;
                            do {
                              sqlite3VdbeAddOp(v,0x27,iVar15,0);
                              sqlite3VdbeOp3(v,0x5f,0,0,pIVar8->zName,0);
                              sqlite3VdbeAddOp(v,0x27,(uint)(pIVar8->onError != '\0'),0);
                              sqlite3VdbeAddOp(v,0x39,3,0);
                              pIVar8 = pIVar8->pNext;
                              iVar15 = iVar15 + 1;
                            } while (pIVar8 != (Index *)0x0);
                          }
                        }
                      }
                      else {
                        iVar6 = sqlite3StrICmp(zArg1,"database_list");
                        if (iVar6 == 0) {
                    /* Unresolved local var: int32_t i@[DW_OP_reg3(EBX)] */
                          iVar5 = sqlite3ReadSchema(pParse);
                          if (iVar5 != 0) goto LAB_08084c26;
                          sqlite3VdbeSetNumCols(v,3);
                          sqlite3VdbeSetColName(v,0,"seq",-2);
                          sqlite3VdbeSetColName(v,1,"name",-2);
                          sqlite3VdbeSetColName(v,2,"file",-2);
                          iVar15 = 0;
                          iVar5 = db_00->nDb;
                          if (0 < iVar5) {
                            iVar12 = 0;
                            do {
                              if (*(int *)((int)&db_00->aDb->pBt + iVar12) != 0) {
                                sqlite3VdbeAddOp(v,0x27,iVar15,0);
                                sqlite3VdbeOp3(v,0x5f,0,0,
                                               *(char **)((int)&db_00->aDb->zName + iVar12),0);
                                iVar5 = 0;
                                pcVar14 = sqlite3BtreeGetFilename
                                                    (*(Btree **)((int)&db_00->aDb->pBt + iVar12));
                                sqlite3VdbeOp3(v,0x5f,0,0,pcVar14,iVar5);
                                sqlite3VdbeAddOp(v,0x39,3,0);
                                iVar5 = db_00->nDb;
                              }
                              iVar15 = iVar15 + 1;
                              iVar12 = iVar12 + 0x70;
                            } while (iVar15 < iVar5);
                          }
                        }
                        else {
                          iVar6 = sqlite3StrICmp(zArg1,"collation_list");
                          if (iVar6 == 0) {
                    /* Unresolved local var: int32_t i@[DW_OP_reg7(EDI)]
                       Unresolved local var: HashElem * p@[DW_OP_reg6(ESI)] */
                            sqlite3VdbeSetNumCols(v,2);
                            sqlite3VdbeSetColName(v,0,"seq",-2);
                            sqlite3VdbeSetColName(v,1,"name",-2);
                            iVar15 = 0;
                            for (pHVar2 = (db_00->aCollSeq).first; pHVar2 != (HashElem *)0x0;
                                pHVar2 = pHVar2->next) {
                    /* Unresolved local var: CollSeq * pColl@[DW_OP_reg3(EBX)] */
                              puVar3 = pHVar2->data;
                              sqlite3VdbeAddOp(v,0x27,iVar15,0);
                              sqlite3VdbeOp3(v,0x5f,0,0,(char *)*puVar3,0);
                              sqlite3VdbeAddOp(v,0x39,2,0);
                              iVar15 = iVar15 + 1;
                            }
                          }
                          else {
                            iVar6 = sqlite3StrICmp(zArg1,"foreign_key_list");
                            if ((iVar6 == 0) && (z != (Token *)0x0)) {
                    /* Unresolved local var: FKey * pFK@[DW_OP_reg6(ESI)] */
                              iVar5 = sqlite3ReadSchema(pParse);
                              if (iVar5 != 0) goto LAB_08084c26;
                              pTVar7 = sqlite3FindTable(db_00,(char *)z,pcVar14);
                              if (pTVar7 != (Table *)0x0) {
                                v = sqlite3GetVdbe(pParse);
                                pFVar13 = pTVar7->pFKey;
                                if (pFVar13 != (FKey *)0x0) {
                                  i = 0;
                                  sqlite3VdbeSetNumCols(v,5);
                                  sqlite3VdbeSetColName(v,0,"id",-2);
                                  sqlite3VdbeSetColName(v,1,"seq",-2);
                                  sqlite3VdbeSetColName(v,2,"table",-2);
                                  sqlite3VdbeSetColName(v,3,"from",-2);
                                  sqlite3VdbeSetColName(v,4,"to",-2);
                                  do {
                    /* Unresolved local var: int32_t j@[DW_OP_reg7(EDI)] */
                                    iVar15 = 0;
                                    if (0 < pFVar13->nCol) {
                                      do {
                    /* Unresolved local var: char * zCol@[DW_OP_reg3(EBX)] */
                                        pcVar14 = pFVar13->aCol[iVar15].zCol;
                                        sqlite3VdbeAddOp(v,0x27,i,0);
                                        sqlite3VdbeAddOp(v,0x27,iVar15,0);
                                        sqlite3VdbeOp3(v,0x5f,0,0,pFVar13->zTo,0);
                                        sqlite3VdbeOp3(v,0x5f,0,0,
                                                       pTVar7->aCol[pFVar13->aCol[iVar15].iFrom].
                                                       zName,0);
                                        sqlite3VdbeOp3(v,((pcVar14 != (char *)0x0) - 1 & 0xffffffd4)
                                                         + 0x5f,0,0,pcVar14,0);
                                        iVar15 = iVar15 + 1;
                                        sqlite3VdbeAddOp(v,0x39,5,0);
                                      } while (iVar15 < pFVar13->nCol);
                                    }
                                    pFVar13 = pFVar13->pNextFrom;
                                    i = i + 1;
                                  } while (pFVar13 != (FKey *)0x0);
                                }
                              }
                            }
                            else {
                              iVar6 = sqlite3StrICmp(zArg1,"case_sensitive_like");
                              if (iVar6 == 0) {
                                if (z != (Token *)0x0) {
                                  iVar5 = getBoolean((u8 *)z);
                                  sqlite3RegisterLikeFunctions(db_00,iVar5);
                                }
                              }
                              else {
                                iVar6 = sqlite3StrICmp(zArg1,"integrity_check");
                                if (iVar6 == 0) {
                    /* Unresolved local var: int32_t addr@[DW_OP_reg7(EDI)] */
                                  iVar5 = sqlite3ReadSchema(pParse);
                                  if (iVar5 != 0) goto LAB_08084c26;
                                  sqlite3VdbeSetNumCols(v,1);
                                  sqlite3VdbeSetColName(v,0,"integrity_check",-2);
                                  sqlite3VdbeAddOp(v,0x46,0,0);
                                  i_1 = 0;
                                  if (0 < db_00->nDb) {
                                    local_4c = 0;
                                    do {
                    /* Unresolved local var: int32_t cnt@[DW_OP_reg6(ESI)] */
                                      sqlite3CodeVerifySchema(pParse,i_1);
                                      iVar5 = 0;
                                      for (puVar3 = *(undefined4 **)
                                                     ((int)&(db_00->aDb->tblHash).first + local_4c);
                                          puVar3 != (undefined4 *)0x0;
                                          puVar3 = (undefined4 *)*puVar3) {
                    /* Unresolved local var: Table * pTab@[DW_OP_reg3(EBX)]
                       Unresolved local var: Index * pIdx@[DW_OP_reg3(EBX)] */
                                        iVar15 = puVar3[2];
                                        sqlite3VdbeAddOp(v,0x27,*(int32_t *)(iVar15 + 0x14),0);
                                        for (pIVar8 = *(Index **)(iVar15 + 0x10); iVar5 = iVar5 + 1,
                                            pIVar8 != (Index *)0x0; pIVar8 = pIVar8->pNext) {
                                          iVar6 = sqlite3CheckIndexCollSeq(pParse,pIVar8);
                                          if (iVar6 != 0) goto LAB_08084c26;
                                          sqlite3VdbeAddOp(v,0x27,pIVar8->tnum,0);
                                        }
                                      }
                                      sqlite3VdbeAddOp(v,2,iVar5,i_1);
                                      sqlite3VdbeAddOp(v,10,0,1);
                                      iVar5 = sqlite3VdbeOp3(v,0x5f,0,0,"ok",-2);
                                      sqlite3VdbeAddOp(v,0x4c,0,iVar5 + 6);
                                      iVar5 = -1;
                                      pcVar14 = sqlite3MPrintf("*** in database %s ***\n",
                                                               *(undefined4 *)
                                                                ((int)&db_00->aDb->zName + local_4c)
                                                              );
                                      sqlite3VdbeOp3(v,0x5f,0,0,pcVar14,iVar5);
                                      sqlite3VdbeAddOp(v,0x69,1,0);
                                      sqlite3VdbeAddOp(v,0x5b,0,1);
                                      sqlite3VdbeAddOp(v,0x39,1,0);
                                      sqlite3CodeVerifySchema(pParse,i_1);
                                      for (puVar3 = *(undefined4 **)
                                                     ((int)&(db_00->aDb->tblHash).first + local_4c);
                                          puVar3 != (undefined4 *)0x0;
                                          puVar3 = (undefined4 *)*puVar3) {
                    /* Unresolved local var: Table * pTab@[DW_OP_reg6(ESI)] */
                                        pTVar7 = (Table *)puVar3[2];
                                        if (pTVar7->pIndex != (Index *)0x0) {
                                          sqlite3OpenTableAndIndices(pParse,pTVar7,1,0x16);
                                          sqlite3VdbeAddOp(v,0x46,0,1);
                                          iVar5 = sqlite3VdbeAddOp(v,0x30,1,0);
                                          sqlite3VdbeAddOp(v,0x35,1,0);
                                          pIVar8 = pTVar7->pIndex;
                                          j = 0;
                                          for (; pIVar8 != (Index *)0x0; pIVar8 = pIVar8->pNext) {
                    /* Unresolved local var: int32_t jmp2@[DW_OP_reg3(EBX)] */
                                            sqlite3GenerateIndexKey(v,pIVar8,1);
                                            iVar6 = sqlite3VdbeAddOp(v,99,j + 2,0);
                                            iVar9 = sqlite3VdbeAddOpList
                                                              (v,7,sqlite3Pragma::lexical_block_16::
                                                                   idxErr);
                                            sqlite3VdbeChangeP3(v,iVar9 + 4,pIVar8->zName,-2);
                                            sqlite3VdbeJumpHere(v,iVar6);
                                            j = j + 1;
                                          }
                                          sqlite3VdbeAddOp(v,0x6c,1,iVar5 + 1);
                                          sqlite3VdbeJumpHere(v,iVar5);
                                          pIVar8 = pTVar7->pIndex;
                                          j = 0;
                                          for (; pIVar8 != (Index *)0x0; pIVar8 = pIVar8->pNext) {
                                            if (pIVar8->tnum != 0) {
                                              iVar5 = sqlite3VdbeAddOpList
                                                                (v,0xc,sqlite3Pragma::
                                                                       lexical_block_17::cntIdx);
                                              sqlite3VdbeChangeP1(v,iVar5 + 1,j + 2);
                                              sqlite3VdbeChangeP2(v,iVar5 + 1,iVar5 + 4);
                                              sqlite3VdbeChangeP1(v,iVar5 + 3,j + 2);
                                              sqlite3VdbeChangeP2(v,iVar5 + 3,iVar5 + 2);
                                              sqlite3VdbeJumpHere(v,iVar5 + 6);
                                              sqlite3VdbeChangeP3(v,iVar5 + 9,pIVar8->zName,-2);
                                            }
                                            j = j + 1;
                                          }
                                        }
                                      }
                                      i_1 = i_1 + 1;
                                      local_4c = local_4c + 0x70;
                                    } while (i_1 < db_00->nDb);
                                  }
                                  iVar5 = sqlite3VdbeAddOpList
                                                    (v,5,sqlite3Pragma::lexical_block_15::endCode);
                                  sqlite3VdbeJumpHere(v,iVar5 + 2);
                                }
                                else {
                                  iVar6 = sqlite3StrICmp(zArg1,"encoding");
                                  if (iVar6 == 0) {
                                    sqlite3Pragma::lexical_block_8::encnames[6].enc =
                                         '\x03' - ((char)sqlite3one != '\0');
                                    sqlite3Pragma::lexical_block_8::encnames[7].enc =
                                         sqlite3Pragma::lexical_block_8::encnames[6].enc;
                                    if (z == (Token *)0x0) {
                                      iVar5 = sqlite3ReadSchema(pParse);
                                      if (iVar5 != 0) goto LAB_08084c26;
                                      sqlite3VdbeSetNumCols(v,1);
                                      sqlite3VdbeSetColName(v,0,"encoding",-2);
                                      sqlite3VdbeAddOp(v,0x5f,0,0);
                                      pEVar11 = sqlite3Pragma::lexical_block_8::encnames;
                                      if (sqlite3Pragma::lexical_block_8::encnames[0].zName !=
                                          (char *)0x0) {
                                        do {
                                          if (pEVar11->enc == pParse->db->enc) {
                                            sqlite3VdbeChangeP3(v,-1,pEVar11->zName,-2);
                                            break;
                                          }
                                          pEVar11 = pEVar11 + 1;
                                        } while (pEVar11->zName != (char *)0x0);
                                      }
                                      goto LAB_08084ff3;
                                    }
                                    if ((pParse->db->flags & 2) == 0) {
                                      pEVar11 = sqlite3Pragma::lexical_block_8::encnames;
                                      if (sqlite3Pragma::lexical_block_8::encnames[0].zName ==
                                          (char *)0x0) {
                                        pcVar14 = (char *)0x0;
LAB_08085bf3:
                                        if (pcVar14 != (char *)0x0) goto LAB_08084d16;
                                      }
                                      else {
                                        do {
                                          iVar5 = sqlite3StrICmp((char *)z,pEVar11->zName);
                                          if (iVar5 == 0) {
                                            pParse->db->enc = pEVar11->enc;
                                            pcVar14 = pEVar11->zName;
                                            goto LAB_08085bf3;
                                          }
                                          pEVar11 = pEVar11 + 1;
                                        } while (pEVar11->zName != (char *)0x0);
                                      }
                                      pUnqual = (Token **)0x0;
                                      pcVar14 = "unsupported encoding: %s";
                                      pId2 = z;
                                      goto LAB_0808504d;
                                    }
                                  }
                                  else {
                                    iVar6 = sqlite3StrICmp(zArg1,"schema_version");
                                    if ((iVar6 == 0) ||
                                       (iVar6 = sqlite3StrICmp(zArg1,"user_version"), iVar6 == 0)) {
                                      if ((*zArg1 == 's') || (iVar6 = 5, *zArg1 == 'S')) {
                                        iVar6 = 0;
                                      }
                                      if (z == (Token *)0x0) {
                    /* Unresolved local var: int32_t addr@[DW_OP_reg3(EBX)] */
                                        iVar9 = sqlite3VdbeAddOpList
                                                          (v,2,sqlite3Pragma::lexical_block_19::
                                                               readCookie);
                                        sqlite3VdbeChangeP1(v,iVar9,iVar5);
                                        sqlite3VdbeChangeP2(v,iVar9,iVar6);
                                        sqlite3VdbeSetNumCols(v,1);
                                      }
                                      else {
                    /* Unresolved local var: int32_t addr@[DW_OP_reg3(EBX)] */
                                        iVar9 = sqlite3VdbeAddOpList
                                                          (v,3,sqlite3Pragma::lexical_block_18::
                                                               setCookie);
                                        sqlite3VdbeChangeP1(v,iVar9,iVar5);
                                        val = __strtol_internal(z,0,10,0);
                                        sqlite3VdbeChangeP1(v,iVar9 + 1,val);
                                        sqlite3VdbeChangeP1(v,iVar9 + 2,iVar5);
                                        sqlite3VdbeChangeP2(v,iVar9 + 2,iVar6);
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
          goto LAB_08084d16;
        }
        iVar5 = sqlite3ReadSchema(pParse);
        if (iVar5 != 0) goto LAB_08084c26;
        if (z != (Token *)0x0) {
          size = __strtol_internal(z,0,10,0);
          if (size < 0) {
            size = -size;
          }
          pDVar10->cache_size = size;
          goto LAB_08084d0b;
        }
        value = pDVar10->cache_size;
        pcVar14 = "cache_size";
      }
    }
LAB_08084def:
    returnSingleInt(pParse,pcVar14,value);
  }
LAB_08084d16:
  if (v != (Vdbe *)0x0) {
    sqlite3VdbeAddOp(v,0x11,1,0);
  }
LAB_08084c26:
  sqlite3FreeX(zArg1);
  sqlite3FreeX(zRight);
  return;
}



