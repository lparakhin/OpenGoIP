/* FUNCTION sqlite3_global_recover @ 08055fb4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t sqlite3_global_recover(void)

{
  Btree *pBt;
  sqlite3 *db;
  int32_t iVar1;
  int iVar2;
  int iVar3;
  int32_t rc;
  
  rc = 0;
  if (sqlite3_malloc_failed != 0) {
    sqlite3_malloc_failed = 0;
    for (db = pDbList; db != (sqlite3 *)0x0; db = db->pNext) {
      sqlite3ExpirePreparedStatements(db);
      iVar3 = 0;
      iVar1 = db->nDb;
      if (0 < iVar1) {
        iVar2 = 0;
        do {
                    /* Unresolved local var: Btree * pBt@[DW_OP_reg0(EAX)] */
          pBt = *(Btree **)((int)&db->aDb->pBt + iVar2);
          if (pBt != (Btree *)0x0) {
            rc = sqlite3BtreeReset(pBt);
            if (rc != 0) goto LAB_08056035;
            iVar1 = db->nDb;
          }
          iVar3 = iVar3 + 1;
          iVar2 = iVar2 + 0x70;
        } while (iVar3 < iVar1);
      }
      db->autoCommit = '\x01';
    }
  }
  if (rc != 0) {
LAB_08056035:
    sqlite3_malloc_failed = 1;
  }
  return rc;
}



