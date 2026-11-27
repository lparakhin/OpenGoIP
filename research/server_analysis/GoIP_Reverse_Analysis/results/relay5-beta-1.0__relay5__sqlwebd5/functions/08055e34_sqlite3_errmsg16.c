/* FUNCTION sqlite3_errmsg16 @ 08055e34 */

void * sqlite3_errmsg16(sqlite3 *db)

{
  char *pcVar1;
  int32_t iVar2;
  u8 enc;
  _func_void_void_ptr *xDel;
  
                    /* Unresolved local var: void * z@[DW_OP_reg0(EAX)] */
  if (sqlite3_malloc_failed == 0) {
    iVar2 = sqlite3SafetyCheck(db);
    if ((iVar2 == 0) && (db->errCode != 0x15)) {
      pcVar1 = sqlite3_value_text16(db->pErr);
      if (pcVar1 == (char *)0x0) {
        xDel = (_func_void_void_ptr *)0x0;
        enc = '\x01';
        pcVar1 = sqlite3ErrStr(db->errCode);
        sqlite3ValueSetStr(db->pErr,-1,pcVar1,enc,xDel);
        pcVar1 = sqlite3_value_text16(db->pErr);
      }
    }
    else {
      pcVar1 = "";
      if ((char)sqlite3one != '\0') {
        pcVar1 = "l";
      }
    }
  }
  else {
    pcVar1 = "";
    if ((char)sqlite3one != '\0') {
      pcVar1 = "o";
    }
  }
  return pcVar1;
}



