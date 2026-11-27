/* FUNCTION invalidateTempStorage @ 080849cc */

int32_t invalidateTempStorage(Parse *pParse)

{
  sqlite3 *db;
  Btree *pBt;
  
                    /* Unresolved local var: sqlite3 * db@[DW_OP_reg3(EBX)] */
  db = pParse->db;
  pBt = db->aDb[1].pBt;
  if (pBt != (Btree *)0x0) {
    if ((db->flags & 8) != 0) {
      sqlite3ErrorMsg(pParse,"temporary storage cannot be changed from within a transaction");
      return 1;
    }
    sqlite3BtreeClose(pBt);
    db->aDb[1].pBt = (Btree *)0x0;
    sqlite3ResetInternalSchema(db,0);
  }
  return 0;
}



