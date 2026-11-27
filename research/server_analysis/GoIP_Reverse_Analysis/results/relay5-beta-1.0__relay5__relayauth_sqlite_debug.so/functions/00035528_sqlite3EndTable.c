/* FUNCTION sqlite3EndTable @ 00035528 */

void sqlite3EndTable(Parse *pParse,Token *pCons,Token *pEnd,Select *pSelect)

{
  char cVar1;
  sqlite3 *db_00;
  Table *data;
  Schema *pSVar2;
  Schema *pSVar3;
  Select *pSVar4;
  uchar *puVar5;
  int iVar6;
  Vdbe *p_00;
  int iVar7;
  char *pcVar8;
  void *pvVar9;
  FKey *pFVar10;
  uchar *puVar11;
  Table *pTable;
  char *pcVar12;
  uint uVar13;
  Column *pCVar14;
  Hash *pH;
  int iVar15;
  FKey *data_00;
  NameContext *pNVar16;
  SrcList *pSVar17;
  char *zEnd;
  char *zSep2;
  char *zSep;
  int i;
  char *zType;
  Vdbe *v;
  int iDb;
  sqlite3 *db;
  Table *p;
  int k;
  NameContext sNC;
  SrcList sSrc;
  
  db_00 = pParse->db;
  if ((pEnd == (Token *)0x0) && (pSelect == (Select *)0x0)) {
    return;
  }
  if (pParse->nErr != 0) {
    return;
  }
  iVar6 = sqlite3MallocFailed();
  if (iVar6 != 0) {
    return;
  }
  data = pParse->pNewTable;
  if (data == (Table *)0x0) {
    return;
  }
  iVar6 = sqlite3SchemaToIndex(db_00,data->pSchema);
  if (data->pCheck != (Expr *)0x0) {
    pNVar16 = &sNC;
    for (iVar15 = 9; iVar15 != 0; iVar15 = iVar15 + -1) {
      pNVar16->pParse = (Parse *)0x0;
      pNVar16 = (NameContext *)&pNVar16->pSrcList;
    }
    pSVar17 = &sSrc;
    for (iVar15 = 10; iVar15 != 0; iVar15 = iVar15 + -1) {
      pSVar17->nSrc = 0;
      pSVar17->nAlloc = 0;
      pSVar17 = (SrcList *)pSVar17->a;
    }
    sSrc.a[0].zName = data->zName;
    sNC.isCheck = '\x01';
    sNC.pSrcList = &sSrc;
    sSrc.nSrc = 1;
    sSrc.a[0].iCursor = -1;
    sNC.pParse = pParse;
    sSrc.a[0].pTab = data;
    iVar15 = sqlite3ExprResolveNames(&sNC,data->pCheck);
    if (iVar15 != 0) {
      return;
    }
  }
  if (((db_00->init).busy == '\0') ||
     (data->tnum = (db_00->init).newTnum, (db_00->init).busy == '\0')) {
                    /* Unresolved local var: int n@[DW_OP_reg0(EAX)]
                       Unresolved local var: char * zType2@[DW_OP_reg1(ECX)]
                       Unresolved local var: char * zStmt@[DW_OP_reg3(EBX)] */
    p_00 = sqlite3GetVdbe(pParse);
    if (p_00 == (Vdbe *)0x0) {
      return;
    }
    sqlite3VdbeAddOp(p_00,0x1e,0,0);
    if (data->pSelect == (Select *)0x0) {
      zType = "table";
      pcVar12 = "TABLE";
    }
    else {
      pcVar12 = "VIEW";
      zType = "view";
    }
    if (pSelect == (Select *)0x0) {
      puVar5 = (pParse->sNameToken).z;
      pcVar12 = sqlite3MPrintf("CREATE %s %.*s",pcVar12,pEnd->z + (1 - (int)puVar5),puVar5);
    }
    else {
                    /* Unresolved local var: Table * pSelTab@[DW_OP_reg2(EDX)] */
      sqlite3VdbeAddOp(p_00,0x5e,0,0);
      sqlite3VdbeAddOp(p_00,0x30,iVar6,0);
      sqlite3VdbeAddOp(p_00,9,1,0);
      pParse->nTab = 2;
      sqlite3Select(pParse,pSelect,7,1,(Select *)0x0,0,(int *)0x0,(char *)0x0);
      sqlite3VdbeAddOp(p_00,0x1e,1,0);
      if (pParse->nErr == 0) {
        pTable = sqlite3ResultSetOfSelect(pParse,(char *)0x0,pSelect);
        if (pTable == (Table *)0x0) {
          return;
        }
        data->nCol = pTable->nCol;
        data->aCol = pTable->aCol;
        pTable->nCol = 0;
        pTable->aCol = (Column *)0x0;
        sqlite3DeleteTable((sqlite3 *)0x0,pTable);
      }
      pSVar2 = pParse->db->aDb[1].pSchema;
      pSVar3 = data->pSchema;
                    /* Unresolved local var: int n@[DW_OP_reg6(ESI)]
                       Unresolved local var: char * zStmt@[DW_OP_reg6(ESI)]
                       Unresolved local var: char * z@[DW_OP_reg7(EDI)]
                       Unresolved local var: Column * pCol@[DW_OP_reg3(EBX)] */
      iVar15 = 0;
      pCVar14 = data->aCol;
      i = 0;
      if (0 < data->nCol) {
        iVar15 = 0;
        do {
          iVar7 = identLength(pCVar14->zName);
          iVar15 = iVar15 + iVar7;
          if (pCVar14->zType != (char *)0x0) {
            uVar13 = 0xffffffff;
            pcVar12 = pCVar14->zType;
            do {
              if (uVar13 == 0) break;
              uVar13 = uVar13 - 1;
              cVar1 = *pcVar12;
              pcVar12 = pcVar12 + 1;
            } while (cVar1 != '\0');
            iVar15 = ~uVar13 + iVar15;
          }
          i = i + 1;
          pCVar14 = pCVar14 + 1;
        } while (i < data->nCol);
      }
      iVar7 = identLength(data->zName);
      if (iVar15 + iVar7 < 0x32) {
        zSep = "";
        zSep2 = ",";
        zEnd = ")";
      }
      else {
        zSep = "\n  ";
        zSep2 = ",\n  ";
        zEnd = "\n)";
      }
      pcVar8 = sqlite3MallocRaw(iVar15 + iVar7 + 0x23 + data->nCol * 6,1);
      pcVar12 = (char *)0x0;
      if (pcVar8 != (char *)0x0) {
        pcVar12 = "CREATE TEMP TABLE ";
        if (pSVar3 != pSVar2) {
          pcVar12 = "CREATE TABLE ";
        }
        strcpy(pcVar8,pcVar12);
        uVar13 = 0xffffffff;
        pcVar12 = pcVar8;
        do {
          if (uVar13 == 0) break;
          uVar13 = uVar13 - 1;
          cVar1 = *pcVar12;
          pcVar12 = pcVar12 + 1;
        } while (cVar1 != '\0');
        k = ~uVar13 - 1;
        identPut(pcVar8,&k,data->zName);
        pcVar8[k] = '(';
        pCVar14 = data->aCol;
        k = k + 1;
        i = 0;
        if (0 < data->nCol) {
          do {
            strcpy(pcVar8 + k,zSep);
            uVar13 = 0xffffffff;
            pcVar12 = pcVar8 + k;
            do {
              if (uVar13 == 0) break;
              uVar13 = uVar13 - 1;
              cVar1 = *pcVar12;
              pcVar12 = pcVar12 + 1;
            } while (cVar1 != '\0');
            k = (~uVar13 - 1) + k;
            zSep = zSep2;
            identPut(pcVar8,&k,pCVar14->zName);
            pcVar12 = pCVar14->zType;
            if (pcVar12 != (char *)0x0) {
              pcVar8[k] = ' ';
              k = k + 1;
              strcpy(pcVar8 + k,pcVar12);
              uVar13 = 0xffffffff;
              do {
                if (uVar13 == 0) break;
                uVar13 = uVar13 - 1;
                cVar1 = *pcVar12;
                pcVar12 = pcVar12 + 1;
              } while (cVar1 != '\0');
              k = (~uVar13 - 1) + k;
            }
            i = i + 1;
            pCVar14 = pCVar14 + 1;
          } while (i < data->nCol);
        }
        strcpy(pcVar8 + k,zEnd);
        pcVar12 = pcVar8;
      }
    }
    pcVar8 = "sqlite_temp_master";
    if (iVar6 != 1) {
      pcVar8 = "sqlite_master";
    }
    sqlite3NestedParse(pParse,
                       "UPDATE %Q.%s SET type=\'%s\', name=%Q, tbl_name=%Q, rootpage=#0, sql=%Q WHERE rowid=#1"
                       ,db_00->aDb[iVar6].zName,pcVar8,zType,data->zName,data->zName,pcVar12);
    sqlite3FreeX(pcVar12);
    sqlite3ChangeCookie(db_00,p_00,iVar6);
                    /* Unresolved local var: Db * pDb@[DW_OP_reg2(EDX)] */
    if ((data->autoInc != '\0') && ((db_00->aDb[iVar6].pSchema)->pSeqTab == (Table *)0x0)) {
      sqlite3NestedParse(pParse,"CREATE TABLE %Q.sqlite_sequence(name,seq)",db_00->aDb[iVar6].zName,
                         iVar6 * 0x18);
    }
    iVar15 = -1;
    pcVar12 = sqlite3MPrintf("tbl_name=\'%q\'",data->zName);
    sqlite3VdbeOp3(p_00,0x1c,iVar6,0,pcVar12,iVar15);
    if ((db_00->init).busy == '\0') {
      return;
    }
  }
  if (pParse->nErr == 0) {
                    /* Unresolved local var: Table * pOld@[DW_OP_reg0(EAX)]
                       Unresolved local var: FKey * pFKey@[DW_OP_reg6(ESI)]
                       Unresolved local var: Schema * pSchema@[DW_OP_reg3(EBX)] */
    pSVar2 = data->pSchema;
    uVar13 = 0xffffffff;
    pcVar12 = data->zName;
    do {
      if (uVar13 == 0) break;
      uVar13 = uVar13 - 1;
      cVar1 = *pcVar12;
      pcVar12 = pcVar12 + 1;
    } while (cVar1 != '\0');
    pvVar9 = sqlite3HashInsert(&pSVar2->tblHash,data->zName,~uVar13,data);
    if (pvVar9 == (void *)0x0) {
      data_00 = data->pFKey;
      if (data_00 != (FKey *)0x0) {
        pH = &pSVar2->aFKey;
        do {
                    /* Unresolved local var: int nTo@[???] */
          uVar13 = 0xffffffff;
          pcVar12 = data_00->zTo;
          do {
            if (uVar13 == 0) break;
            uVar13 = uVar13 - 1;
            cVar1 = *pcVar12;
            pcVar12 = pcVar12 + 1;
          } while (cVar1 != '\0');
          pFVar10 = sqlite3HashFind(pH,data_00->zTo,~uVar13);
          data_00->pNextTo = pFVar10;
          sqlite3HashInsert(pH,data_00->zTo,~uVar13,data_00);
          data_00 = data_00->pNextFrom;
        } while (data_00 != (FKey *)0x0);
      }
      db_00->nTable = db_00->nTable + 1;
      db_00->flags = db_00->flags | 0x10;
      pSVar4 = data->pSelect;
      pParse->pNewTable = (Table *)0x0;
      if (pSVar4 == (Select *)0x0) {
                    /* Unresolved local var: char * zName@[DW_OP_reg2(EDX)]
                       Unresolved local var: int nName@[???] */
        puVar5 = (pParse->sNameToken).z;
        puVar11 = pCons->z;
        if (puVar11 == (uchar *)0x0) {
          puVar11 = pEnd->z;
        }
        iVar6 = sqlite3utf8CharLen((char *)puVar5,(int)puVar11 - (int)puVar5);
        data->addColOffset = iVar6 + 0xd;
      }
    }
  }
  return;
}



