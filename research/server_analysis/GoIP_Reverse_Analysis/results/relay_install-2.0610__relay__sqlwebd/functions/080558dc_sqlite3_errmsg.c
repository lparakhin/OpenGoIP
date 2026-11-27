/* FUNCTION sqlite3_errmsg @ 080558dc */

char * sqlite3_errmsg(sqlite3 *db)

{
  int32_t iVar1;
  uchar *puVar2;
  char *pcVar3;
  
                    /* Unresolved local var: char * z@[DW_OP_reg0(EAX)] */
  if (sqlite3_malloc_failed == 0) {
    iVar1 = sqlite3SafetyCheck(db);
    if ((iVar1 == 0) && (db->errCode != 0x15)) {
      puVar2 = sqlite3_value_text(db->pErr);
      if (puVar2 == (uchar *)0x0) {
        puVar2 = (uchar *)sqlite3ErrStr(db->errCode);
      }
      return (char *)puVar2;
    }
    db = (sqlite3 *)0x15;
  }
  else {
    db = (sqlite3 *)0x7;
  }
  pcVar3 = sqlite3ErrStr((int32_t)db);
  return pcVar3;
}



