/* FUNCTION sqlite3CreateIndex @ 08064f28 */

void sqlite3CreateIndex(Parse *pParse,Token *pName1,Token *pName2,SrcList *pTblName,ExprList *pList,
                       int32_t onError,Token *pStart,Token *pEnd)

{
  char cVar1;
  uchar uVar2;
  u8 uVar3;
  sqlite3 *db_00;
  CollSeq *pCVar4;
  Index *pIVar5;
  Table *pTVar6;
  int32_t iVar7;
  char *pcVar8;
  Trigger *pTVar9;
  void *pvVar10;
  Index *pIVar11;
  Vdbe *p;
  CollSeq *pCVar12;
  Index *pIVar13;
  uint uVar14;
  int iVar15;
  CollSeq **ppCVar16;
  CollSeq *pCVar17;
  char *pcVar18;
  uchar *puVar19;
  Index *pIndex;
  int local_90;
  int local_8c;
  int local_88;
  int32_t iMem;
  Vdbe *v;
  int32_t iDb;
  sqlite3 *db;
  int32_t i;
  Table *pTab;
  Token nullId;
  char *zName;
  Token *pName;
  char zBuf [30];
  DbFixer sFix;
  
                    /* Unresolved local var: int32_t j@[DW_OP_reg3(EBX)] */
  db_00 = pParse->db;
  pIndex = (Index *)0x0;
  zName = (char *)0x0;
  pName = (Token *)0x0;
  if ((pParse->nErr != 0) || (sqlite3_malloc_failed != 0)) goto LAB_080650cc;
  if (pTblName == (SrcList *)0x0) {
    pTab = pParse->pNewTable;
    iDb = (int32_t)pTab->iDb;
    if (pTab == (Table *)0x0) goto LAB_080650cc;
    iVar15 = 0;
  }
  else {
    iDb = sqlite3TwoPartName(pParse,pName1,pName2,&pName);
    if (iDb < 0) goto LAB_080650cc;
    pTVar6 = sqlite3SrcListLookup(pParse,pTblName);
    if ((((pName2 != (Token *)0x0) && (pName2->n == 0)) && (pTVar6 != (Table *)0x0)) &&
       (pTVar6->iDb == '\x01')) {
      iDb = 1;
    }
    iVar7 = sqlite3FixInit(&sFix,pParse,iDb,"index",pName);
    if (iVar7 != 0) {
      sqlite3FixSrcList(&sFix,pTblName);
    }
    pTab = sqlite3LocateTable(pParse,pTblName->a[0].zName,pTblName->a[0].zDatabase);
    if (pTab == (Table *)0x0) goto LAB_080650cc;
    iVar15 = pParse->nErr;
  }
  if (iVar15 != 0) goto LAB_080650cc;
  if (pTab->readOnly == '\0') {
    if (pTab->pSelect == (Select *)0x0) {
      if (pName == (Token *)0x0) {
        iVar15 = 1;
                    /* Unresolved local var: int32_t n@[DW_OP_reg2(EDX)]
                       Unresolved local var: Index * pLoop@[DW_OP_reg0(EAX)] */
        for (pIVar13 = pTab->pIndex; pIVar13 != (Index *)0x0; pIVar13 = pIVar13->pNext) {
          iVar15 = iVar15 + 1;
        }
        sprintf(zBuf,"_%d",iVar15,pTab);
        zName = (char *)0x0;
        sqlite3SetString(&zName,"sqlite_autoindex_",pTab->zName,zBuf,0);
        if (zName == (char *)0x0) goto LAB_080650cc;
      }
      else {
        zName = sqlite3NameFromToken(pName);
        iVar7 = sqlite3ReadSchema(pParse);
        if (((iVar7 != 0) || (zName == (char *)0x0)) ||
           (iVar7 = sqlite3CheckObjectName(pParse,zName), iVar7 != 0)) goto LAB_080650cc;
        if ((db_00->init).busy == '\0') {
          iVar7 = sqlite3ReadSchema(pParse);
          if (iVar7 != 0) goto LAB_080650cc;
          pIVar13 = sqlite3FindIndex(db_00,zName,db_00->aDb[iDb].zName);
          if (pIVar13 == (Index *)0x0) {
            pTVar6 = sqlite3FindTable(db_00,zName,(char *)0x0);
            if (pTVar6 == (Table *)0x0) goto LAB_08065090;
            pcVar18 = "there is already a table named %s";
          }
          else {
            pcVar18 = "index %s already exists";
          }
          goto LAB_08065263;
        }
      }
LAB_08065090:
                    /* Unresolved local var: char * zDb@[DW_OP_reg3(EBX)] */
      pcVar18 = db_00->aDb[iDb].zName;
      pcVar8 = "sqlite_temp_master";
      if (iDb != 1) {
        pcVar8 = "sqlite_master";
      }
      iVar7 = sqlite3AuthCheck(pParse,0x12,pcVar8,(char *)0x0,pcVar18);
      if ((iVar7 != 0) ||
         (iVar7 = sqlite3AuthCheck(pParse,(uint)(iDb == 1) * 2 + 1,zName,pTab->zName,pcVar18),
         iVar7 != 0)) goto LAB_080650cc;
      if (pList == (ExprList *)0x0) {
        nullId.z = (uchar *)pTab->aCol[pTab->nCol + -1].zName;
        uVar14 = 0xffffffff;
        puVar19 = nullId.z;
        do {
          if (uVar14 == 0) break;
          uVar14 = uVar14 - 1;
          uVar2 = *puVar19;
          puVar19 = puVar19 + 1;
        } while (uVar2 != '\0');
        nullId.n = ~uVar14 * 2 - 2 >> 1;
        pList = sqlite3ExprListAppend((ExprList *)0x0,(Expr *)0x0,&nullId);
        if (pList == (ExprList *)0x0) goto LAB_080650cc;
      }
      uVar14 = 0xffffffff;
      pcVar18 = zName;
      do {
        if (uVar14 == 0) break;
        uVar14 = uVar14 - 1;
        cVar1 = *pcVar18;
        pcVar18 = pcVar18 + 1;
      } while (cVar1 != '\0');
      pIndex = sqlite3Malloc(~uVar14 + 0x38 + pList->nExpr * 0xc);
      if (sqlite3_malloc_failed != 0) goto LAB_080650cc;
      iVar15 = pList->nExpr;
      ((Table *)pIndex)->aCol = (Column *)(&((Table *)pIndex)->zColAff + iVar15);
      ppCVar16 = (CollSeq **)(&((Column *)(&((Table *)pIndex)->zColAff + iVar15))->zName + iVar15);
      ((Table *)pIndex)->iPKey = (int32_t)ppCVar16;
      ((Table *)pIndex)->zName = (char *)(ppCVar16 + iVar15 + 1);
      strcpy(((Table *)pIndex)->zName,zName);
      ((Table *)pIndex)->pIndex = (Index *)pTab;
      iVar7 = pList->nExpr;
      *(u8 *)&((Table *)pIndex)->pSelect = (u8)onError;
      ((Table *)pIndex)->nCol = iVar7;
      *(bool *)((int)&((Table *)pIndex)->pSelect + 1) = pName == (Token *)0x0;
      *(u8 *)((int)&((Table *)pIndex)->pSelect + 2) = (u8)iDb;
      pTVar9 = (Trigger *)pList->nExpr;
      i = 0;
      if (0 < (int)pTVar9) {
        local_8c = 0;
        local_90 = 0;
        do {
          pcVar18 = (char *)0x0;
          if (pTab->nCol < 1) {
LAB_08065249:
            pcVar18 = "table %s has no column named %s";
            goto LAB_08065263;
          }
          local_88 = 0;
          while (iVar7 = sqlite3StrICmp(*(char **)((int)&pList->a->zName + local_90),
                                        *(char **)((int)&pTab->aCol->zName + local_88)), iVar7 != 0)
          {
            pcVar18 = pcVar18 + 1;
            local_88 = local_88 + 0x14;
            if (pTab->nCol <= (int)pcVar18) goto LAB_08065249;
          }
          if (pTab->nCol <= (int)pcVar18) goto LAB_08065249;
          (&((Table *)pIndex)->aCol->zName)[i] = pcVar18;
          iVar15 = *(int *)((int)&pList->a->pExpr + local_8c);
          if (iVar15 == 0) {
            pCVar12 = pTab->aCol[(int)pcVar18].pColl;
          }
          else {
            pCVar12 = *(CollSeq **)(iVar15 + 4);
          }
          (&((Table *)pIndex)->zColAff)[i] = (char *)pCVar12;
          if (((db_00->init).busy == '\0') &&
             (iVar7 = sqlite3CheckCollSeq(pParse,(CollSeq *)(&((Table *)pIndex)->zColAff)[i]),
             iVar7 != 0)) goto LAB_080650cc;
          i = i + 1;
          pTVar9 = (Trigger *)pList->nExpr;
          local_8c = local_8c + 0xc;
          local_90 = local_90 + 0xc;
        } while (i < (int)pTVar9);
      }
      ((Table *)pIndex)->pTrigger = pTVar9;
      sqlite3DefaultRowEst(pIndex);
      pTVar6 = pTab;
                    /* Unresolved local var: Index * pIdx@[DW_OP_reg3(EBX)] */
      if ((pTab == pParse->pNewTable) && (pIVar13 = pTab->pIndex, pIVar13 != (Index *)0x0)) {
        pCVar12 = (CollSeq *)((Table *)pIndex)->nCol;
        do {
                    /* Unresolved local var: int32_t k@[DW_OP_reg2(EDX)] */
          pCVar4 = (CollSeq *)pIVar13->nColumn;
          if (pCVar4 == (CollSeq *)((Table *)pIndex)->nCol) {
            pCVar17 = (CollSeq *)0x0;
            if (0 < (int)pCVar4) {
              do {
                pCVar12 = (CollSeq *)(&((Table *)pIndex)->aCol->zName)[(int)pCVar17];
                pTVar6 = (Table *)pIVar13->aiColumn;
                if (((CollSeq *)(&((Table *)pIVar13->aiColumn)->zName)[(int)pCVar17] != pCVar12) ||
                   (pCVar12 = (CollSeq *)(&((Table *)pIndex)->zColAff)[(int)pCVar17],
                   pTVar6 = (Table *)pIndex, (pIVar13->keyInfo).aColl[(int)pCVar17] != pCVar12))
                break;
                pCVar17 = (CollSeq *)((int)&pCVar17->zName + 1);
              } while ((int)pCVar17 < (int)pCVar4);
            }
            if (pCVar17 == pCVar4) {
              uVar3 = pIVar13->onError;
              uVar14 = CONCAT31((int3)((uint)pCVar12 >> 8),uVar3);
              if (uVar3 == *(u8 *)&((Table *)pIndex)->pSelect) goto LAB_080650cc;
              if (uVar3 != 'c') {
                if (*(u8 *)&((Table *)pIndex)->pSelect != 'c') {
                  sqlite3ErrorMsg(pParse,"conflicting ON CONFLICT clauses specified",0,uVar14);
                  uVar14 = (uint)pIVar13->onError;
                }
                if ((char)uVar14 != 'c') goto LAB_080650cc;
              }
              pIVar13->onError = *(u8 *)&((Table *)pIndex)->pSelect;
              goto LAB_080650cc;
            }
          }
          pIVar13 = pIVar13->pNext;
        } while (pIVar13 != (Index *)0x0);
      }
      if ((db_00->init).busy == '\0') {
                    /* Unresolved local var: char * zStmt@[DW_OP_reg3(EBX)] */
        iVar15 = pParse->nMem;
        pParse->nMem = iVar15 + 1;
        p = sqlite3GetVdbe(pParse);
        if (p == (Vdbe *)0x0) goto LAB_080650cc;
        sqlite3BeginWriteOperation(pParse,1,iDb);
        sqlite3VdbeAddOp(p,0x29,iDb,0);
        sqlite3VdbeAddOp(p,0x6b,iVar15,0);
        if ((pStart == (Token *)0x0) || (pEnd == (Token *)0x0)) {
          pcVar18 = (char *)0x0;
        }
        else {
          pcVar18 = "";
          if (onError != 0) {
            pcVar18 = " UNIQUE";
          }
          pcVar18 = sqlite3MPrintf("CREATE%s INDEX %.*s",pcVar18,pEnd->z + (1 - (int)pName->z),
                                   pName->z);
        }
        pcVar8 = "sqlite_temp_master";
        if (iDb != 1) {
          pcVar8 = "sqlite_master";
        }
        sqlite3NestedParse(pParse,"INSERT INTO %Q.%s VALUES(\'index\',%Q,%Q,#0,%Q);",
                           db_00->aDb[iDb].zName,pcVar8,((Table *)pIndex)->zName,pTab->zName,pcVar18
                           ,pTVar6);
        sqlite3VdbeAddOp(p,0x19,1,0);
        sqlite3FreeX(pcVar18);
        if (pTblName != (SrcList *)0x0) {
          sqlite3RefillIndex(pParse,pIndex,iVar15);
          sqlite3ChangeCookie(db_00,p,iDb);
          iVar7 = -1;
          pcVar18 = sqlite3MPrintf("name=\'%q\'",((Table *)pIndex)->zName);
          sqlite3VdbeOp3(p,0x75,iDb,0,pcVar18,iVar7);
          sqlite3VdbeAddOp(p,0x11,0,0);
        }
      }
      else {
                    /* Unresolved local var: Index * p@[DW_OP_reg0(EAX)] */
        uVar14 = 0xffffffff;
        pcVar18 = ((Table *)pIndex)->zName;
        do {
          if (uVar14 == 0) break;
          uVar14 = uVar14 - 1;
          cVar1 = *pcVar18;
          pcVar18 = pcVar18 + 1;
        } while (cVar1 != '\0');
        pvVar10 = sqlite3HashInsert(&db_00->aDb[*(u8 *)((int)&((Table *)pIndex)->pSelect + 2)].
                                     idxHash,((Table *)pIndex)->zName,~uVar14,pIndex);
        if (pvVar10 != (void *)0x0) goto LAB_080650cc;
        db_00->flags = db_00->flags | 0x10;
        if (pTblName != (SrcList *)0x0) {
          ((Table *)pIndex)->tnum = (db_00->init).newTnum;
        }
      }
      if (((db_00->init).busy == '\0') && (pTblName != (SrcList *)0x0)) goto LAB_080650cc;
      if (onError == 5) {
        pIVar13 = pTab->pIndex;
        if ((pIVar13 == (Index *)0x0) || (pIVar13->onError == '\x05')) goto LAB_08065392;
                    /* Unresolved local var: Index * pOther@[DW_OP_reg2(EDX)] */
        pIVar11 = pIVar13->pNext;
        if (pIVar11 != (Index *)0x0) {
          uVar3 = pIVar11->onError;
          pIVar5 = pIVar11;
          while ((pIVar11 = pIVar5, uVar3 != '\x05' &&
                 (pIVar11 = pIVar5->pNext, pIVar13 = pIVar5, pIVar11 != (Index *)0x0))) {
            uVar3 = pIVar11->onError;
            pIVar5 = pIVar11;
          }
        }
        *(Index **)&((Table *)pIndex)->keyConf = pIVar11;
        pIVar13->pNext = pIndex;
      }
      else {
        pIVar13 = pTab->pIndex;
LAB_08065392:
        *(Index **)&((Table *)pIndex)->keyConf = pIVar13;
        pTab->pIndex = pIndex;
      }
      pIndex = (Index *)0x0;
      goto LAB_080650cc;
    }
    pcVar18 = "views may not be indexed";
  }
  else {
    pcVar18 = "table %s may not be indexed";
  }
LAB_08065263:
  sqlite3ErrorMsg(pParse,pcVar18);
LAB_080650cc:
  if (pIndex != (Index *)0x0) {
    freeIndex(pIndex);
  }
  sqlite3ExprListDelete(pList);
  sqlite3SrcListDelete(pTblName);
  sqlite3FreeX(zName);
  return;
}



