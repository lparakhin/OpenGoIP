/* FUNCTION sqlite3_errmsg @ 00025784 */

char * sqlite3_errmsg(sqlite3 *db)

{
  char *pcVar1;
  int iVar2;
  uchar *puVar3;
  
                    /* Unresolved local var: char * z@[DW_OP_reg0(EAX)] */
  if (db != (sqlite3 *)0x0) {
    iVar2 = sqlite3MallocFailed();
    if (iVar2 == 0) {
      iVar2 = sqlite3SafetyCheck(db);
      if ((iVar2 != 0) || (db->errCode == 0x15)) {
        pcVar1 = sqlite3ErrStr(0x15);
        return pcVar1;
      }
      puVar3 = sqlite3_value_text(db->pErr);
      if (puVar3 == (uchar *)0x0) {
        pcVar1 = sqlite3ErrStr(db->errCode);
        return pcVar1;
      }
      return (char *)puVar3;
    }
  }
  pcVar1 = sqlite3ErrStr(7);
  return pcVar1;
}



