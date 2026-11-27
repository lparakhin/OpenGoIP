/* FUNCTION sqlite3InitOne @ 00042edc */

int __regparm2 sqlite3InitOne(sqlite3 *db,int iDb,char **pzErrMsg)

{
  u16 *puVar1;
  Db *pDVar2;
  bool bVar3;
  int iVar4;
  Table *pTVar5;
  uint idx;
  CollSeq *pCVar6;
  char *extraout_ECX;
  char *extraout_ECX_00;
  undefined4 extraout_EDX;
  Schema *pSVar7;
  char *pcVar8;
  u32 *pMeta;
  Db *pDVar9;
  int *piVar10;
  char *pcVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  char *zMasterName;
  Db *pDb;
  int rc;
  int iDb_local;
  BtCursor *curMain;
  InitData initData;
  int meta [10];
  char *azArg [4];
  
                    /* Unresolved local var: int size@[DW_OP_reg2(EDX)]
                       Unresolved local var: Table * pTab@[DW_OP_reg0(EAX)]
                       Unresolved local var: char * zMasterSchema@[DW_OP_reg6(ESI)] */
  if (iDb == 1) {
    pcVar8 = 
    "CREATE TEMP TABLE sqlite_temp_master(\n  type text,\n  name text,\n  tbl_name text,\n  rootpage integer,\n  sql text\n)"
    ;
    zMasterName = "sqlite_temp_master";
  }
  else {
    zMasterName = "sqlite_master";
    pcVar8 = 
    "CREATE TABLE sqlite_master(\n  type text,\n  name text,\n  tbl_name text,\n  rootpage integer,\n  sql text\n)"
    ;
  }
  sqlite3SafetyOff(db);
  azArg[0] = zMasterName;
  azArg[1] = "1";
  azArg[3] = (char *)0x0;
  initData.pzErrMsg = pzErrMsg;
  initData.db = db;
  initData.iDb = iDb;
  azArg[2] = pcVar8;
  iVar4 = sqlite3InitCallback(&initData,3,azArg,(char **)0x0);
  if (iVar4 != 0) {
    sqlite3SafetyOn(db);
    return initData.rc;
  }
  pTVar5 = sqlite3FindTable(db,zMasterName,db->aDb[iDb].zName);
  if (pTVar5 != (Table *)0x0) {
    pTVar5->readOnly = '\x01';
  }
  sqlite3SafetyOn(db);
  pDVar2 = db->aDb;
  if (pDVar2[iDb].pBt == (Btree *)0x0) {
    if (iDb == 1) {
      puVar1 = &(pDVar2[1].pSchema)->flags;
      *puVar1 = *puVar1 | 1;
    }
    return 0;
  }
  iVar4 = sqlite3BtreeCursor(pDVar2[iDb].pBt,1,0,(_func_int_void_ptr_int_void_ptr_int_void_ptr *)0x0
                             ,(void *)0x0,&curMain);
  if (iVar4 == 0) {
                    /* Unresolved local var: int i@[DW_OP_reg0(EAX)] */
    idx = 0;
    pMeta = (u32 *)meta;
    pcVar11 = extraout_ECX;
    do {
      idx = idx + 1;
      pcVar8 = pcVar11;
      iVar4 = sqlite3BtreeGetMeta(pDVar2[iDb].pBt,idx,pMeta);
      pMeta = pMeta + 1;
      if (iVar4 != 0) {
        uVar13 = 0;
        pcVar8 = sqlite3ErrStr(iVar4);
        sqlite3SetString(pzErrMsg,pcVar8,uVar13,pMeta);
        sqlite3BtreeCloseCursor(curMain);
        return iVar4;
      }
      bVar3 = false;
      pcVar11 = extraout_ECX_00;
    } while (idx < 10);
  }
  else {
    if (iVar4 != 0x10) {
      uVar12 = 0;
      uVar13 = extraout_EDX;
      pcVar8 = sqlite3ErrStr(iVar4);
      sqlite3SetString(pzErrMsg,pcVar8,uVar12,uVar13);
      return iVar4;
    }
    piVar10 = meta;
    for (iVar4 = 10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *piVar10 = 0;
      piVar10 = piVar10 + 1;
    }
    bVar3 = true;
  }
  pSVar7 = pDVar2[iDb].pSchema;
  pSVar7->schema_cookie = meta[0];
  if (meta[4] == 0) {
    pDVar9 = db->aDb;
    puVar1 = &(pDVar9[iDb].pSchema)->flags;
    *puVar1 = *puVar1 | 4;
  }
  else if (iDb == 0) {
    db->aDb->pSchema->enc = (u8)meta[4];
    pCVar6 = sqlite3FindCollSeq(db,'\x01',"BINARY",6,0);
    db->pDfltColl = pCVar6;
    pDVar9 = db->aDb;
    pSVar7 = pDVar2->pSchema;
  }
  else {
    pDVar9 = db->aDb;
    if (meta[4] != (uint)pDVar9->pSchema->enc) {
      sqlite3BtreeCloseCursor(curMain);
      pcVar11 = "attached databases must use the same text encoding as main database";
      goto LAB_0004308c;
    }
  }
  pSVar7->enc = pDVar9->pSchema->enc;
  if (meta[2] == 0) {
    meta[2] = 2000;
  }
  (pDVar2[iDb].pSchema)->cache_size = meta[2];
  sqlite3BtreeSetCacheSize(pDVar2[iDb].pBt,meta[2]);
  (pDVar2[iDb].pSchema)->file_format = (u8)meta[1];
  pSVar7 = pDVar2[iDb].pSchema;
  if (pSVar7->file_format == '\0') {
    pSVar7->file_format = '\x01';
    pSVar7 = pDVar2[iDb].pSchema;
  }
  if (pSVar7->file_format < 5) {
    if (bVar3) {
      rc = 0;
    }
    else {
                    /* Unresolved local var: char * zSql@[DW_OP_reg6(ESI)] */
      pcVar8 = sqlite3MPrintf("SELECT name, rootpage, sql FROM \'%q\'.%s",db->aDb[iDb].zName,
                              zMasterName,meta[1]);
      sqlite3SafetyOff(db);
      rc = sqlite3_exec(db,pcVar8,sqlite3InitCallback,&initData,(char **)0x0);
      if (rc == 4) {
        rc = initData.rc;
      }
      sqlite3SafetyOn(db);
      sqlite3FreeX(pcVar8);
      if (rc == 0) {
        sqlite3AnalysisLoad(db,iDb);
      }
      sqlite3BtreeCloseCursor(curMain);
    }
    iVar4 = sqlite3MallocFailed();
    if (iVar4 == 0) {
      if (rc == 0) {
        puVar1 = &(db->aDb[iDb].pSchema)->flags;
        *puVar1 = *puVar1 | 1;
        return 0;
      }
    }
    else {
      rc = 7;
      sqlite3ResetInternalSchema(db,0);
    }
    sqlite3ResetInternalSchema(db,iDb);
    return rc;
  }
  sqlite3BtreeCloseCursor(curMain);
  pcVar11 = "unsupported file format";
LAB_0004308c:
  sqlite3SetString(pzErrMsg,pcVar11,0,pcVar8);
  return 1;
}



