/* FUNCTION sqlite3RunVacuum @ 0005bf04 */

/* WARNING: Unknown calling convention */

int sqlite3RunVacuum(char **pzErrMsg,sqlite3 *db)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  Btree *p;
  Btree *p_00;
  char *pcVar4;
  int pageSize;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  Db *pDb;
  int saved_flags;
  Btree *pTemp;
  Btree *pMain;
  char *zTemp;
  int nFilename;
  u32 meta;
  
                    /* Unresolved local var: int rc@[DW_OP_reg6(ESI)]
                       Unresolved local var: char * zFilename@[DW_OP_reg3(EBX)]
                       Unresolved local var: char * zSql@[DW_OP_reg3(EBX)] */
  uVar3 = db->flags;
  zTemp = (char *)0x0;
  pDb = (Db *)0x0;
  uVar5 = uVar3 | 0x2800;
  db->flags = uVar5;
  if (db->autoCommit == '\0') {
    sqlite3SetString(pzErrMsg,"cannot VACUUM from within a transaction",0,uVar5);
    iVar6 = 1;
  }
  else {
    p = db->aDb->pBt;
    pcVar4 = sqlite3BtreeGetFilename(p);
    if (*pcVar4 == '\0') {
      return 0;
    }
    uVar5 = 0xffffffff;
    pcVar7 = pcVar4;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    zTemp = sqlite3Malloc(uVar5 + 99,1);
    iVar6 = 7;
    if (zTemp != (char *)0x0) {
      strcpy(zTemp,pcVar4);
      pcVar4 = zTemp + uVar5;
      do {
                    /* Unresolved local var: int i@[DW_OP_reg1(ECX)] */
        zTemp[uVar5 - 1] = '-';
        sqlite3Randomness(0x14,pcVar4);
        iVar6 = 0;
        do {
          pcVar4[iVar6] = "abcdefghijklmnopqrstuvwxyz0123456789"[(uint)(byte)pcVar4[iVar6] % 0x24];
          iVar6 = iVar6 + 1;
        } while (iVar6 < 0x14);
        iVar6 = sqlite3UnixFileExists(zTemp);
      } while (iVar6 != 0);
      pcVar4 = sqlite3MPrintf("ATTACH \'%q\' AS vacuum_db;",zTemp);
      iVar6 = 7;
      if (pcVar4 != (char *)0x0) {
        iVar6 = execSql(db,pcVar4);
        sqlite3FreeX(pcVar4);
        if (iVar6 == 0) {
          pDb = db->aDb + db->nDb + -1;
          p_00 = pDb->pBt;
          iVar6 = sqlite3BtreeGetReserve(p);
          pageSize = sqlite3BtreeGetPageSize(p);
          sqlite3BtreeSetPageSize(p_00,pageSize,iVar6);
          iVar6 = execSql(db,"PRAGMA vacuum_db.synchronous=OFF");
          if (iVar6 == 0) {
            iVar6 = sqlite3BtreeGetAutoVacuum(p);
            sqlite3BtreeSetAutoVacuum(p_00,iVar6);
            iVar6 = execSql(db,"BEGIN EXCLUSIVE;");
            if (((((iVar6 == 0) &&
                  (iVar6 = execExecSql(db,
                                       "SELECT \'CREATE TABLE vacuum_db.\' || substr(sql,14,100000000)   FROM sqlite_master WHERE type=\'table\' AND name!=\'sqlite_sequence\'   AND rootpage>0"
                                      ), iVar6 == 0)) &&
                 (iVar6 = execExecSql(db,
                                      "SELECT \'CREATE INDEX vacuum_db.\' || substr(sql,14,100000000)  FROM sqlite_master WHERE sql LIKE \'CREATE INDEX %\' "
                                     ), iVar6 == 0)) &&
                ((iVar6 = execExecSql(db,
                                      "SELECT \'CREATE UNIQUE INDEX vacuum_db.\' || substr(sql,21,100000000)   FROM sqlite_master WHERE sql LIKE \'CREATE UNIQUE INDEX %\'"
                                     ), iVar6 == 0 &&
                 (iVar6 = execExecSql(db,
                                      "SELECT \'INSERT INTO vacuum_db.\' || quote(name) || \' SELECT * FROM \' || quote(name) || \';\'FROM sqlite_master WHERE type = \'table\' AND name!=\'sqlite_sequence\'   AND rootpage>0"
                                     ), iVar6 == 0)))) &&
               ((iVar6 = execExecSql(db,
                                     "SELECT \'DELETE FROM vacuum_db.\' || quote(name) || \';\' FROM vacuum_db.sqlite_master WHERE name=\'sqlite_sequence\' "
                                    ), iVar6 == 0 &&
                ((iVar6 = execExecSql(db,
                                      "SELECT \'INSERT INTO vacuum_db.\' || quote(name) || \' SELECT * FROM \' || quote(name) || \';\' FROM vacuum_db.sqlite_master WHERE name==\'sqlite_sequence\';"
                                     ), iVar6 == 0 &&
                 (iVar6 = execSql(db,
                                  "INSERT INTO vacuum_db.sqlite_master   SELECT type, name, tbl_name, rootpage, sql    FROM sqlite_master   WHERE type=\'view\' OR type=\'trigger\'      OR (type=\'table\' AND rootpage=0)"
                                 ), iVar6 == 0)))))) {
                    /* Unresolved local var: int i@[DW_OP_reg3(EBX)] */
              uVar5 = 0;
              do {
                bVar2 = "\x01\x01\x03"[uVar5];
                iVar6 = sqlite3BtreeGetMeta(p,(uint)bVar2,&meta);
                if ((iVar6 != 0) ||
                   (iVar6 = sqlite3BtreeUpdateMeta
                                      (p_00,(uint)bVar2,"\x01\x01\x03"[uVar5 + 1] + meta),
                   iVar6 != 0)) goto LAB_0005c1e3;
                uVar5 = uVar5 + 2;
              } while (uVar5 < 8);
              iVar6 = sqlite3BtreeCopyFile(p,p_00);
              if ((iVar6 == 0) && (iVar6 = sqlite3BtreeCommit(p_00), iVar6 == 0)) {
                iVar6 = sqlite3BtreeCommit(p);
              }
            }
          }
        }
      }
    }
  }
LAB_0005c1e3:
  db->autoCommit = '\x01';
  db->flags = uVar3;
  if (pDb != (Db *)0x0) {
    sqlite3BtreeClose(pDb->pBt);
    pDb->pBt = (Btree *)0x0;
    pDb->pSchema = (Schema *)0x0;
  }
  if (zTemp != (char *)0x0) {
    sqlite3UnixDelete(zTemp);
    sqlite3FreeX(zTemp);
  }
  sqlite3FreeX((void *)0x0);
  sqlite3ResetInternalSchema(db,0);
  return iVar6;
}



