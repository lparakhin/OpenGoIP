/* FUNCTION sqlite3InitOne @ 08070438 */

/* WARNING: Unknown calling convention */

int32_t sqlite3InitOne(sqlite3 *db,int32_t iDb,char **pzErrMsg)

{
  u16 *puVar1;
  bool bVar2;
  int32_t rc;
  Table *pTVar3;
  uint idx;
  CollSeq *pCVar4;
  int iVar5;
  Db *pDVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int32_t extraout_EDX;
  int32_t iVar7;
  int32_t extraout_EDX_00;
  char *pcVar8;
  int32_t *piVar9;
  u32 *pMeta;
  undefined4 uVar10;
  int32_t iVar11;
  undefined4 uVar12;
  char *zMasterName;
  BtCursor *curMain;
  InitData initData;
  int32_t meta [10];
  char zDbNum [30];
  char *azArg [5];
  
                    /* Unresolved local var: int32_t rc@[DW_OP_reg6(ESI)]
                       Unresolved local var: int32_t size@[DW_OP_reg2(EDX)]
                       Unresolved local var: Table * pTab@[DW_OP_reg0(EAX)]
                       Unresolved local var: char * zMasterSchema@[DW_OP_reg3(EBX)] */
  pcVar8 = 
  "CREATE TEMP TABLE sqlite_temp_master(\n  type text,\n  name text,\n  tbl_name text,\n  rootpage integer,\n  sql text\n)"
  ;
  if (iDb != 1) {
    pcVar8 = 
    "CREATE TABLE sqlite_master(\n  type text,\n  name text,\n  tbl_name text,\n  rootpage integer,\n  sql text\n)"
    ;
  }
  zMasterName = "sqlite_temp_master";
  if (iDb != 1) {
    zMasterName = "sqlite_master";
  }
  sqlite3SafetyOff(db);
  azArg[0] = zMasterName;
  azArg[1] = "1";
  azArg[2] = pcVar8;
  sprintf(zDbNum,"%d",iDb);
  initData.db = db;
  azArg[3] = zDbNum;
  azArg[4] = (char *)0x0;
  initData.pzErrMsg = pzErrMsg;
  rc = sqlite3InitCallback(&initData,4,azArg,(char **)0x0);
  if (rc != 0) {
    sqlite3SafetyOn(db);
    goto LAB_080704e9;
  }
  pTVar3 = sqlite3FindTable(db,zMasterName,db->aDb[iDb].zName);
  if (pTVar3 != (Table *)0x0) {
    pTVar3->readOnly = '\x01';
  }
  sqlite3SafetyOn(db);
  pDVar6 = db->aDb;
  if (pDVar6[iDb].pBt == (Btree *)0x0) {
    if (iDb == 1) {
      pDVar6[1].flags = pDVar6[1].flags | 1;
    }
    return 0;
  }
  iVar11 = rc;
  rc = sqlite3BtreeCursor(pDVar6[iDb].pBt,1,0,
                          (_func_int32_t_void_ptr_int32_t_void_ptr_int32_t_void_ptr *)0x0,
                          (void *)0x0,&curMain);
  idx = 0;
  pMeta = (u32 *)meta;
  iVar7 = extraout_EDX;
  if (rc == 0) {
    do {
                    /* Unresolved local var: int32_t i@[DW_OP_reg0(EAX)] */
      idx = idx + 1;
      iVar11 = iVar7;
      rc = sqlite3BtreeGetMeta(db->aDb[iDb].pBt,idx,pMeta);
      pMeta = pMeta + 1;
      if (rc != 0) {
        uVar10 = 0;
        pcVar8 = sqlite3ErrStr(rc);
        sqlite3SetString(pzErrMsg,pcVar8,uVar10,pMeta);
        sqlite3BtreeCloseCursor(curMain);
        goto LAB_080704e9;
      }
      iVar7 = extraout_EDX_00;
    } while (idx < 10);
    bVar2 = false;
  }
  else {
    if (rc != 0x10) {
      uVar12 = 0;
      uVar10 = 0;
      pcVar8 = sqlite3ErrStr(rc);
      sqlite3SetString(pzErrMsg,pcVar8,uVar10,uVar12);
      goto LAB_080704e9;
    }
                    /* Unresolved local var: void * __s@[DW_OP_reg7(EDI)] */
    piVar9 = meta;
    for (iVar5 = 10; bVar2 = true, iVar5 != 0; iVar5 = iVar5 + -1) {
      *piVar9 = 0;
      piVar9 = piVar9 + 1;
    }
  }
  pDVar6 = db->aDb;
  pDVar6[iDb].schema_cookie = meta[0];
  if (meta[4] == 0) {
LAB_0807061c:
    if (meta[2] == 0) {
      meta[2] = 2000;
    }
    pDVar6[iDb].cache_size = meta[2];
    if (iDb == 0) {
      db->file_format = (u8)meta[1];
      if ((u8)meta[1] == '\0') {
        db->file_format = '\x01';
      }
      if ((byte)(db->file_format - 2) < 2) {
        db->file_format = '\x01';
      }
    }
    if (meta[1] < 4) {
      sqlite3BtreeSetCacheSize(pDVar6[iDb].pBt,pDVar6[iDb].cache_size);
      if (bVar2) {
        rc = 0;
        uVar10 = extraout_ECX;
      }
      else {
                    /* Unresolved local var: char * zSql@[DW_OP_reg3(EBX)] */
        pcVar8 = sqlite3MPrintf("SELECT name, rootpage, sql, \'%s\' FROM \'%q\'.%s",zDbNum,
                                db->aDb[iDb].zName,zMasterName);
        sqlite3SafetyOff(db);
        rc = sqlite3_exec(db,pcVar8,sqlite3InitCallback,&initData,(char **)0x0);
        sqlite3SafetyOn(db);
        sqlite3FreeX(pcVar8);
        if (rc == 0) {
          sqlite3AnalysisLoad(db,iDb);
        }
        sqlite3BtreeCloseCursor(curMain);
        uVar10 = extraout_ECX_00;
      }
      if (sqlite3_malloc_failed != 0) {
        sqlite3SetString(pzErrMsg,"out of memory",0,uVar10);
        sqlite3ResetInternalSchema(db,0);
        rc = 7;
      }
      if (rc == 0) {
        puVar1 = &db->aDb[iDb].flags;
        *puVar1 = *puVar1 | 1;
      }
      else {
        sqlite3ResetInternalSchema(db,iDb);
      }
      goto LAB_080704e9;
    }
    sqlite3BtreeCloseCursor(curMain);
    pcVar8 = "unsupported file format";
  }
  else {
    if (iDb == 0) {
      db->enc = (u8)meta[4];
      pCVar4 = sqlite3FindCollSeq(db,(u8)meta[4],"BINARY",6,0);
      pDVar6 = db->aDb;
      db->pDfltColl = pCVar4;
      goto LAB_0807061c;
    }
    if (meta[4] == (uint)db->enc) goto LAB_0807061c;
    sqlite3BtreeCloseCursor(curMain);
    pcVar8 = "attached databases must use the same text encoding as main database";
  }
  sqlite3SetString(pzErrMsg,pcVar8,0,iVar11);
  rc = 1;
LAB_080704e9:
  return rc;
}



