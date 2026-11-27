/* FUNCTION sqlite3_errmsg16 @ 00025778 */

void * sqlite3_errmsg16(sqlite3 *db)

{
  int iVar1;
  char *pcVar2;
  u8 enc;
  _func_void_void_ptr *xDel;
  
                    /* Unresolved local var: void * z@[DW_OP_reg6(ESI)] */
  iVar1 = sqlite3MallocFailed();
  if (iVar1 == 0) {
    iVar1 = sqlite3SafetyCheck(db);
    if ((iVar1 == 0) && (db->errCode != 0x15)) {
      pcVar2 = sqlite3_value_text16(db->pErr);
      if (pcVar2 == (char *)0x0) {
        xDel = (_func_void_void_ptr *)0x0;
        enc = '\x01';
        pcVar2 = sqlite3ErrStr(db->errCode);
        sqlite3ValueSetStr(db->pErr,-1,pcVar2,enc,xDel);
        pcVar2 = sqlite3_value_text16(db->pErr);
      }
      sqlite3ApiExit((sqlite3 *)0x0,0);
    }
    else {
      pcVar2 = "";
      if ((char)sqlite3one != '\0') {
        return "l";
      }
    }
  }
  else {
    pcVar2 = "";
    if ((char)sqlite3one != '\0') {
      pcVar2 = "o";
    }
  }
  return pcVar2;
}



