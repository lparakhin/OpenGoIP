/* FUNCTION sqlite3Init @ 00043204 */

int sqlite3Init(sqlite3 *db,char **pzErrMsg)

{
  bool bVar1;
  int iDb;
  int iVar2;
  int rc;
  
                    /* Unresolved local var: int i@[DW_OP_reg3(EBX)]
                       Unresolved local var: int called_initone@[DW_OP_reg2(EDX)] */
  bVar1 = false;
  rc = 0;
  if ((db->init).busy == '\0') {
    iVar2 = db->nDb;
    iDb = 0;
    rc = 0;
    (db->init).busy = '\x01';
    if (0 < iVar2) {
      iVar2 = 0;
      do {
        if (((*(byte *)(*(int *)((int)&db->aDb->pSchema + iVar2) + 0x7a) & 1) == 0) && (iDb != 1)) {
          rc = sqlite3InitOne(db,iDb,pzErrMsg);
          if (rc != 0) {
            sqlite3ResetInternalSchema(db,iDb);
          }
          bVar1 = true;
        }
        if (rc != 0) goto LAB_00043280;
        iVar2 = iVar2 + 0x18;
        iDb = iDb + 1;
      } while (iDb < db->nDb);
    }
    if ((1 < db->nDb) && (((db->aDb[1].pSchema)->flags & 1) == 0)) {
      rc = sqlite3InitOne(db,1,pzErrMsg);
      if (rc == 0) {
        bVar1 = true;
      }
      else {
        sqlite3ResetInternalSchema(db,1);
        bVar1 = true;
      }
    }
LAB_00043280:
    (db->init).busy = '\0';
    if ((rc == 0) && (bVar1)) {
      sqlite3CommitInternalChanges(db);
    }
  }
  return rc;
}



