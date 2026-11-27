/* FUNCTION sqlite3_prepare @ 0004337c */

int sqlite3_prepare(sqlite3 *db,char *zSql,int nBytes,sqlite3_stmt **ppStmt,char **pzTail)

{
  Btree *pBVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar5;
  int iVar6;
  char *pcVar7;
  int allOk;
  int iDb;
  int cookie;
  BtCursor *curTemp;
  char *zErrMsg;
  Parse sParse;
  
                    /* Unresolved local var: int rc@[DW_OP_reg3(EBX)]
                       Unresolved local var: int i@[DW_OP_reg6(ESI)] */
  zErrMsg = (char *)0x0;
  *ppStmt = (sqlite3_stmt *)0x0;
  iVar4 = sqlite3SafetyOn(db);
  if (iVar4 != 0) {
    return 0x15;
  }
  iVar4 = db->nDb;
  iVar6 = 0;
  if (0 < iVar4) {
    iVar5 = 0;
    do {
                    /* Unresolved local var: Btree * pBt@[DW_OP_reg0(EAX)] */
      pBVar1 = *(Btree **)((int)&db->aDb->pBt + iVar5);
      if (pBVar1 != (Btree *)0x0) {
        iVar4 = sqlite3BtreeSchemaLocked(pBVar1);
        if (iVar4 != 0) {
                    /* Unresolved local var: char * zDb@[???] */
          sqlite3Error(db,6,"database schema is locked: %s",
                       *(undefined4 *)((int)&db->aDb->zName + iVar5));
          sqlite3SafetyOff(db);
          return 6;
        }
        iVar4 = db->nDb;
      }
      iVar6 = iVar6 + 1;
      iVar5 = iVar5 + 0x18;
    } while (iVar6 < iVar4);
  }
  memset(&sParse,0,0xc4);
  sParse.db = db;
  if ((nBytes < 0) || (zSql[nBytes] == '\0')) {
    sqlite3RunParser(&sParse,zSql,&zErrMsg);
  }
  else {
                    /* Unresolved local var: char * zSqlCopy@[DW_OP_reg3(EBX)] */
    pcVar7 = sqlite3StrNDup(zSql,nBytes);
    sqlite3RunParser(&sParse,pcVar7,&zErrMsg);
    sParse.zTail = sParse.zTail + ((int)zSql - (int)pcVar7);
    sqlite3FreeX(pcVar7);
  }
  iVar4 = sqlite3MallocFailed();
  if (iVar4 != 0) {
    sParse.rc = 7;
  }
  if (sParse.rc == 0x65) {
    sParse.rc = 0;
  }
  if (sParse.checkSchema != '\0') {
                    /* Unresolved local var: int rc@[DW_OP_reg0(EAX)] */
    bVar2 = true;
    iDb = 0;
    if (0 < db->nDb) {
      iVar4 = 0;
      do {
                    /* Unresolved local var: Btree * pBt@[DW_OP_reg3(EBX)] */
        pBVar1 = *(Btree **)((int)&db->aDb->pBt + iVar4);
        if ((pBVar1 != (Btree *)0x0) &&
           (iVar6 = sqlite3BtreeCursor(pBVar1,1,0,
                                       (_func_int_void_ptr_int_void_ptr_int_void_ptr *)0x0,
                                       (void *)0x0,&curTemp), iVar6 == 0)) {
          iVar6 = sqlite3BtreeGetMeta(pBVar1,1,(u32 *)&cookie);
          if ((iVar6 == 0) && (**(int **)((int)&db->aDb->pSchema + iVar4) != cookie)) {
            bVar2 = false;
          }
          sqlite3BtreeCloseCursor(curTemp);
        }
        if (!bVar2) {
          sParse.rc = 0x11;
          break;
        }
        iDb = iDb + 1;
        iVar4 = iVar4 + 0x18;
      } while (iDb < db->nDb);
    }
  }
  if (sParse.rc == 0x11) {
    sqlite3ResetInternalSchema(db,0);
  }
  iVar4 = sqlite3MallocFailed();
  if (iVar4 != 0) {
    sParse.rc = 7;
  }
  iVar4 = sParse.rc;
  if (pzTail != (char **)0x0) {
    *pzTail = sParse.zTail;
  }
  if (((sParse.rc == 0) && (sParse.pVdbe != (Vdbe *)0x0)) && (sParse.explain != '\0')) {
    if (sParse.explain == '\x02') {
      sqlite3VdbeSetNumCols(sParse.pVdbe,3);
      sqlite3VdbeSetColName(sParse.pVdbe,0,0,"order",-2);
      sqlite3VdbeSetColName(sParse.pVdbe,1,0,"from",-2);
      pcVar7 = "detail";
      iVar6 = 2;
    }
    else {
      sqlite3VdbeSetNumCols(sParse.pVdbe,5);
      sqlite3VdbeSetColName(sParse.pVdbe,0,0,"addr",-2);
      sqlite3VdbeSetColName(sParse.pVdbe,1,0,"opcode",-2);
      sqlite3VdbeSetColName(sParse.pVdbe,2,0,"p1",-2);
      sqlite3VdbeSetColName(sParse.pVdbe,3,0,"p2",-2);
      pcVar7 = "p3";
      iVar6 = 4;
    }
    sqlite3VdbeSetColName(sParse.pVdbe,iVar6,0,pcVar7,-2);
  }
  iVar6 = sqlite3SafetyOff(db);
  uVar3 = extraout_ECX;
  if (iVar6 == 0) {
    if (iVar4 == 0) {
      *ppStmt = (sqlite3_stmt *)sParse.pVdbe;
      goto joined_r0x000435f5;
    }
  }
  else {
    iVar4 = 0x15;
  }
  if (sParse.pVdbe != (Vdbe *)0x0) {
    sqlite3_finalize((sqlite3_stmt *)sParse.pVdbe);
    uVar3 = extraout_ECX_00;
  }
joined_r0x000435f5:
  if (zErrMsg == (char *)0x0) {
    sqlite3Error(db,iVar4,(char *)0x0,uVar3);
  }
  else {
    sqlite3Error(db,iVar4,"%s",zErrMsg);
    sqlite3FreeX(zErrMsg);
  }
  iVar4 = sqlite3ApiExit(db,iVar4);
  sqlite3ReleaseThreadData();
  return iVar4;
}



