/* FUNCTION sqlite3EndTable @ 0806456c */

void sqlite3EndTable(Parse *pParse,Token *pCons,Token *pEnd,Select *pSelect)

{
  char cVar1;
  byte bVar2;
  sqlite3 *db_00;
  Table *p_00;
  Db *pDVar3;
  Select *pSVar4;
  Vdbe *p_01;
  Table *pTable;
  void *pvVar5;
  FKey *pFVar6;
  uchar *puVar7;
  char *pcVar8;
  uint uVar9;
  char *pcVar10;
  Hash *pH;
  FKey *data;
  char *pcVar11;
  int32_t p3type;
  sqlite3 *db;
  Table *p;
  
  db_00 = pParse->db;
  if ((pEnd == (Token *)0x0) && (pSelect == (Select *)0x0)) {
    return;
  }
  if (pParse->nErr != 0) {
    return;
  }
  if (sqlite3_malloc_failed != 0) {
    return;
  }
  p_00 = pParse->pNewTable;
  if (p_00 == (Table *)0x0) {
    return;
  }
  if (((db_00->init).busy == '\0') ||
     (p_00->tnum = (db_00->init).newTnum, (db_00->init).busy == '\0')) {
                    /* Unresolved local var: int32_t n@[DW_OP_reg0(EAX)]
                       Unresolved local var: Vdbe * v@[DW_OP_reg6(ESI)]
                       Unresolved local var: char * zType@[DW_OP_reg7(EDI)]
                       Unresolved local var: char * zType2@[DW_OP_reg1(ECX)]
                       Unresolved local var: char * zStmt@[DW_OP_reg3(EBX)] */
    p_01 = sqlite3GetVdbe(pParse);
    if (p_01 == (Vdbe *)0x0) {
      return;
    }
    sqlite3VdbeAddOp(p_01,0x65,0,0);
    if (p_00->pSelect == (Select *)0x0) {
      pcVar11 = "table";
      pcVar8 = "TABLE";
    }
    else {
      pcVar11 = "view";
      pcVar8 = "VIEW";
    }
    if (pSelect == (Select *)0x0) {
      puVar7 = (pParse->sNameToken).z;
      pcVar8 = sqlite3MPrintf("CREATE %s %.*s",pcVar8,pEnd->z + (1 - (int)puVar7),puVar7);
    }
    else {
                    /* Unresolved local var: Table * pSelTab@[DW_OP_reg2(EDX)] */
      sqlite3VdbeAddOp(p_01,10,0,0);
      sqlite3VdbeAddOp(p_01,0x27,(uint)p_00->iDb,0);
      sqlite3VdbeAddOp(p_01,0x15,1,0);
      pParse->nTab = 2;
      sqlite3Select(pParse,pSelect,7,1,(Select *)0x0,0,(int32_t *)0x0,(char *)0x0);
      sqlite3VdbeAddOp(p_01,0x65,1,0);
      if (pParse->nErr == 0) {
        pTable = sqlite3ResultSetOfSelect(pParse,(char *)0x0,pSelect);
        if (pTable == (Table *)0x0) {
          return;
        }
        p_00->nCol = pTable->nCol;
        p_00->aCol = pTable->aCol;
        pTable->nCol = 0;
        pTable->aCol = (Column *)0x0;
        sqlite3DeleteTable((sqlite3 *)0x0,pTable);
      }
      pcVar8 = createTableStmt(p_00);
    }
    pcVar10 = "sqlite_temp_master";
    if (p_00->iDb != 1) {
      pcVar10 = "sqlite_master";
    }
    sqlite3NestedParse(pParse,
                       "UPDATE %Q.%s SET type=\'%s\', name=%Q, tbl_name=%Q, rootpage=#0, sql=%Q WHERE rowid=#1"
                       ,db_00->aDb[p_00->iDb].zName,pcVar10,pcVar11,p_00->zName,p_00->zName,pcVar8);
    sqlite3FreeX(pcVar8);
    sqlite3ChangeCookie(db_00,p_01,(uint)p_00->iDb);
                    /* Unresolved local var: Db * pDb@[DW_OP_reg2(EDX)] */
    if ((p_00->autoInc != '\0') && (db_00->aDb[p_00->iDb].pSeqTab == (Table *)0x0)) {
      sqlite3NestedParse(pParse,"CREATE TABLE %Q.sqlite_sequence(name,seq)",
                         db_00->aDb[p_00->iDb].zName,0);
    }
    p3type = -1;
    pcVar8 = sqlite3MPrintf("tbl_name=\'%q\'",p_00->zName);
    sqlite3VdbeOp3(p_01,0x75,(uint)p_00->iDb,0,pcVar8,p3type);
    if ((db_00->init).busy == '\0') {
      return;
    }
  }
  if (pParse->nErr == 0) {
                    /* Unresolved local var: Table * pOld@[DW_OP_reg0(EAX)]
                       Unresolved local var: FKey * pFKey@[DW_OP_reg6(ESI)]
                       Unresolved local var: Db * pDb@[DW_OP_reg3(EBX)] */
    bVar2 = p_00->iDb;
    pDVar3 = db_00->aDb;
    uVar9 = 0xffffffff;
    pcVar8 = p_00->zName;
    do {
      if (uVar9 == 0) break;
      uVar9 = uVar9 - 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar1 != '\0');
    pvVar5 = sqlite3HashInsert(&pDVar3[bVar2].tblHash,p_00->zName,~uVar9,p_00);
    if (pvVar5 == (void *)0x0) {
      data = p_00->pFKey;
      if (data != (FKey *)0x0) {
        pH = &pDVar3[bVar2].aFKey;
        do {
                    /* Unresolved local var: int32_t nTo@[???] */
          uVar9 = 0xffffffff;
          pcVar8 = data->zTo;
          do {
            if (uVar9 == 0) break;
            uVar9 = uVar9 - 1;
            cVar1 = *pcVar8;
            pcVar8 = pcVar8 + 1;
          } while (cVar1 != '\0');
          pFVar6 = sqlite3HashFind(pH,data->zTo,~uVar9);
          data->pNextTo = pFVar6;
          sqlite3HashInsert(pH,data->zTo,~uVar9,data);
          data = data->pNextFrom;
        } while (data != (FKey *)0x0);
      }
      db_00->nTable = db_00->nTable + 1;
      db_00->flags = db_00->flags | 0x10;
      pSVar4 = p_00->pSelect;
      pParse->pNewTable = (Table *)0x0;
      if (pSVar4 == (Select *)0x0) {
        puVar7 = pCons->z;
        if (puVar7 == (uchar *)0x0) {
          puVar7 = pEnd->z;
        }
        p_00->addColOffset = (int32_t)(puVar7 + (0xd - (int)(pParse->sNameToken).z));
      }
    }
  }
  return;
}



