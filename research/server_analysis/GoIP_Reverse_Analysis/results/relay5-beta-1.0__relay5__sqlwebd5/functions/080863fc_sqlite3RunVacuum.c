/* FUNCTION sqlite3RunVacuum @ 080863fc */

int32_t sqlite3RunVacuum(char **pzErrMsg,sqlite3 *db)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  Btree *pBt;
  Btree *pBt_00;
  uint uVar4;
  char *__src;
  int32_t iVar5;
  int32_t iVar6;
  char *pcVar7;
  int32_t i;
  int32_t writeschema_flag;
  char *zSql;
  Btree *pMain;
  char *zTemp;
  int32_t nFilename;
  u32 meta;
  
                    /* Unresolved local var: int32_t rc@[DW_OP_reg7(EDI)]
                       Unresolved local var: char * zFilename@[DW_OP_reg3(EBX)]
                       Unresolved local var: Btree * pTemp@[DW_OP_reg3(EBX)] */
  uVar3 = db->flags;
  zTemp = (char *)0x0;
  zSql = (char *)0x0;
  uVar4 = uVar3 | 0x800;
  db->flags = uVar4;
  if (db->autoCommit == '\0') {
    sqlite3SetString(pzErrMsg,"cannot VACUUM from within a transaction",0,uVar4);
    iVar6 = 1;
  }
  else {
    pBt = db->aDb->pBt;
    __src = sqlite3BtreeGetFilename(pBt);
    if (*__src == '\0') {
      return 0;
    }
    uVar4 = 0xffffffff;
    pcVar7 = __src;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    zTemp = sqlite3Malloc(uVar4 + 99);
    iVar6 = 7;
    if (zTemp == (char *)0x0) goto LAB_0808644e;
    strcpy(zTemp,__src);
    do {
      zTemp[uVar4 - 1] = '-';
      randomName((uchar *)(zTemp + uVar4));
      iVar6 = sqlite3OsFileExists(zTemp);
    } while (iVar6 != 0);
    zSql = sqlite3MPrintf("ATTACH \'%q\' AS vacuum_db;",zTemp);
    iVar6 = 7;
    if (zSql == (char *)0x0) goto LAB_0808644e;
    iVar6 = execSql(db,zSql);
    sqlite3FreeX(zSql);
    zSql = (char *)0x0;
    if (iVar6 != 0) goto LAB_0808644e;
    pBt_00 = db->aDb[db->nDb + -1].pBt;
    iVar6 = sqlite3BtreeGetReserve(pBt);
    iVar5 = sqlite3BtreeGetPageSize(pBt);
    sqlite3BtreeSetPageSize(pBt_00,iVar5,iVar6);
    execSql(db,"PRAGMA vacuum_db.synchronous=OFF");
    iVar6 = sqlite3BtreeGetAutoVacuum(pBt);
    sqlite3BtreeSetAutoVacuum(pBt_00,iVar6);
    iVar6 = execSql(db,"BEGIN;");
    if ((((((iVar6 != 0) ||
           (iVar6 = execExecSql(db,
                                "SELECT \'CREATE TABLE vacuum_db.\' || substr(sql,14,100000000)   FROM sqlite_master WHERE type=\'table\' AND name!=\'sqlite_sequence\'"
                               ), iVar6 != 0)) ||
          (iVar6 = execExecSql(db,
                               "SELECT \'CREATE INDEX vacuum_db.\' || substr(sql,14,100000000)  FROM sqlite_master WHERE sql LIKE \'CREATE INDEX %\' "
                              ), iVar6 != 0)) ||
         ((iVar6 = execExecSql(db,
                               "SELECT \'CREATE UNIQUE INDEX vacuum_db.\' || substr(sql,21,100000000)   FROM sqlite_master WHERE sql LIKE \'CREATE UNIQUE INDEX %\'"
                              ), iVar6 != 0 ||
          (iVar6 = execExecSql(db,
                               "SELECT \'CREATE VIEW vacuum_db.\' || substr(sql,13,100000000)   FROM sqlite_master WHERE type=\'view\'"
                              ), iVar6 != 0)))) ||
        ((iVar6 = execExecSql(db,
                              "SELECT \'INSERT INTO vacuum_db.\' || quote(name) || \' SELECT * FROM \' || quote(name) || \';\'FROM sqlite_master WHERE type = \'table\' AND name!=\'sqlite_sequence\';"
                             ), iVar6 != 0 ||
         ((iVar6 = execExecSql(db,
                               "SELECT \'DELETE FROM vacuum_db.\' || quote(name) || \';\' FROM vacuum_db.sqlite_master WHERE name=\'sqlite_sequence\' "
                              ), iVar6 != 0 ||
          (iVar6 = execExecSql(db,
                               "SELECT \'INSERT INTO vacuum_db.\' || quote(name) || \' SELECT * FROM \' || quote(name) || \';\' FROM vacuum_db.sqlite_master WHERE name==\'sqlite_sequence\';"
                              ), iVar6 != 0)))))) ||
       ((iVar6 = execExecSql(db,
                             "SELECT \'CREATE TRIGGER  vacuum_db.\' || substr(sql, 16, 1000000) FROM sqlite_master WHERE type=\'trigger\'"
                            ), iVar6 != 0 ||
        ((iVar5 = sqlite3BtreeIsInTrans(pBt_00), iVar5 == 0 ||
         (iVar6 = sqlite3BtreeBeginTrans(pBt,1), iVar6 != 0)))))) goto LAB_0808644e;
    i = 0;
    do {
      zSql = (char *)0x0;
      bVar2 = "\x01\x01\x03"[i];
      iVar6 = sqlite3BtreeGetMeta(pBt,(uint)bVar2,&meta);
      if (iVar6 != 0) goto LAB_0808644e;
      sqlite3BtreeUpdateMeta(pBt_00,(uint)bVar2,"\x01\x01\x03"[i + 1] + meta);
      i = i + 2;
    } while ((uint)i < 8);
    iVar6 = sqlite3BtreeCopyFile(pBt,pBt_00);
    if (iVar6 != 0) goto LAB_0808644e;
    iVar6 = sqlite3BtreeCommit(pBt);
  }
  zSql = (char *)0x0;
LAB_0808644e:
  db->flags = db->flags & 0xfffff7ffU | uVar3 & 0x800;
  db->autoCommit = '\x01';
  if (iVar6 == 0) {
    iVar6 = execSql(db,"DETACH vacuum_db;");
  }
  else {
    execSql(db,"DETACH vacuum_db;");
  }
  if (zTemp != (char *)0x0) {
    sqlite3OsDelete(zTemp);
    sqlite3FreeX(zTemp);
  }
  if (zSql != (char *)0x0) {
    sqlite3FreeX(zSql);
  }
  sqlite3ResetInternalSchema(db,0);
  return iVar6;
}



