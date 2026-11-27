/* FUNCTION sqlite3RollbackAll @ 080557ac */

void sqlite3RollbackAll(sqlite3 *db)

{
  Btree *pBt;
  int iVar1;
  int iVar2;
  int iVar3;
  
                    /* Unresolved local var: int32_t i@[DW_OP_reg6(ESI)] */
  iVar1 = db->nDb;
  if (0 < iVar1) {
    iVar2 = 0;
    iVar3 = 0;
    do {
      pBt = *(Btree **)((int)&db->aDb->pBt + iVar2);
      if (pBt != (Btree *)0x0) {
        sqlite3BtreeRollback(pBt);
        (&db->aDb->inTrans)[iVar2] = '\0';
        iVar1 = db->nDb;
      }
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x70;
    } while (iVar3 < iVar1);
  }
  sqlite3ResetInternalSchema(db,0);
  return;
}



