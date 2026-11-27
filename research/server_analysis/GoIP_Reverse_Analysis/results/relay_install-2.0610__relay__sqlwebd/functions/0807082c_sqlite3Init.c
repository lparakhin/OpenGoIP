/* FUNCTION sqlite3Init @ 0807082c */

int32_t sqlite3Init(sqlite3 *db,char **pzErrMsg)

{
  int iVar1;
  int iDb;
  int iVar2;
  int32_t rc;
  
                    /* Unresolved local var: int32_t i@[DW_OP_reg6(ESI)] */
  if ((db->init).busy == '\0') {
    rc = 0;
    iVar1 = db->nDb;
    (db->init).busy = '\x01';
    if (0 < iVar1) {
      iVar2 = 0;
      iDb = 0;
      do {
        if ((((*(ushort *)((int)&db->aDb->flags + iVar2) & 1) == 0) && (iDb != 1)) &&
           (rc = sqlite3InitOne(db,iDb,pzErrMsg), rc != 0)) {
          sqlite3ResetInternalSchema(db,iDb);
        }
        iVar2 = iVar2 + 0x70;
        iDb = iDb + 1;
        if (rc != 0) goto LAB_080708b8;
        iVar1 = db->nDb;
      } while (iDb < iVar1);
    }
    if (((rc == 0) && (1 < iVar1)) &&
       (((db->aDb[1].flags & 1) == 0 && (rc = sqlite3InitOne(db,1,pzErrMsg), rc != 0)))) {
      sqlite3ResetInternalSchema(db,1);
    }
LAB_080708b8:
    (db->init).busy = '\0';
    if (rc == 0) {
      db->flags = db->flags | 2;
      sqlite3CommitInternalChanges(db);
    }
    else {
      db->flags = db->flags & 0xfffffffd;
    }
  }
  else {
    rc = 0;
  }
  return rc;
}



