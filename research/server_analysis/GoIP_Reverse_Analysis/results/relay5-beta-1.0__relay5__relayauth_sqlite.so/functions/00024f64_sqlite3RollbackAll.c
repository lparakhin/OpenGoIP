/* FUNCTION sqlite3RollbackAll @ 00024f64 */

void sqlite3RollbackAll(sqlite3 *db)

{
  Btree *p;
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int inTrans;
  
                    /* Unresolved local var: int i@[DW_OP_reg7(EDI)] */
  iVar2 = db->nDb;
  iVar4 = 0;
  bVar1 = false;
  if (0 < iVar2) {
    iVar3 = 0;
    do {
      while (p = *(Btree **)((int)&db->aDb->pBt + iVar3), p == (Btree *)0x0) {
        iVar4 = iVar4 + 1;
        iVar3 = iVar3 + 0x18;
        if (iVar2 <= iVar4) goto LAB_00024fd4;
      }
      iVar2 = sqlite3BtreeIsInTrans(p);
      if (iVar2 != 0) {
        bVar1 = true;
      }
      sqlite3BtreeRollback(*(Btree **)((int)&db->aDb->pBt + iVar3));
      (&db->aDb->inTrans)[iVar3] = '\0';
      iVar2 = db->nDb;
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 0x18;
    } while (iVar4 < iVar2);
  }
LAB_00024fd4:
  sqlite3VtabRollback(db);
  if ((db->flags & 0x10) != 0) {
    sqlite3ResetInternalSchema(db,0);
  }
  if ((db->xRollbackCallback != (_func_void_void_ptr *)0x0) && ((bVar1 || (db->autoCommit == '\0')))
     ) {
                    /* WARNING: Could not recover jumptable at 0x00025007. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*db->xRollbackCallback)(db->pRollbackArg);
    return;
  }
  return;
}



