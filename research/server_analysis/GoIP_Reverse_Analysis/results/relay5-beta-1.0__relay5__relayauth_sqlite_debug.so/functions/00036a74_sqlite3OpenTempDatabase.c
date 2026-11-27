/* FUNCTION sqlite3OpenTempDatabase @ 00036a74 */

int sqlite3OpenTempDatabase(Parse *pParse)

{
  sqlite3 *db;
  int iVar1;
  char *zFormat;
  
                    /* Unresolved local var: sqlite3 * db@[DW_OP_reg3(EBX)] */
  db = pParse->db;
  if ((db->aDb[1].pBt != (Btree *)0x0) || (pParse->explain != '\0')) {
    return 0;
  }
                    /* Unresolved local var: int rc@[DW_OP_reg7(EDI)] */
  iVar1 = sqlite3BtreeFactory(db,(char *)0x0,0,2000,&db->aDb[1].pBt);
  if (iVar1 == 0) {
    if (db->autoCommit != '\0') {
      return 0;
    }
    if ((db->flags & 1) == 0) {
      return 0;
    }
    iVar1 = sqlite3BtreeBeginTrans(db->aDb[1].pBt,1);
    if (iVar1 == 0) {
      return 0;
    }
    zFormat = "unable to get a write lock on the temporary database file";
  }
  else {
    zFormat = "unable to open a temporary database file for storing temporary tables";
  }
  sqlite3ErrorMsg(pParse,zFormat);
  pParse->rc = iVar1;
  return 1;
}



