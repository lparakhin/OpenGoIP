/* FUNCTION sqlite3Error @ 000270e4 */

void sqlite3Error(sqlite3 *db,int err_code,char *zFormat,...)

{
  char *z;
  sqlite3_value *psVar1;
  char cStack00000010;
  int n;
  code *xDel;
  
  if (db == (sqlite3 *)0x0) {
    return;
  }
  if (db->pErr == (sqlite3_value *)0x0) {
    psVar1 = sqlite3ValueNew();
    db->pErr = psVar1;
    if (psVar1 == (sqlite3_value *)0x0) {
      return;
    }
    db->errCode = err_code;
  }
  else {
    db->errCode = err_code;
  }
  if (zFormat == (char *)0x0) {
    xDel = (_func_void_void_ptr *)0x0;
    z = (char *)0x0;
    n = 0;
  }
  else {
                    /* Unresolved local var: char * z@[DW_OP_reg0(EAX)]
                       Unresolved local var: va_list ap@[???] */
    z = sqlite3VMPrintf(zFormat,&cStack00000010);
    xDel = sqlite3FreeX;
    n = -1;
  }
  sqlite3ValueSetStr(db->pErr,n,z,'\x01',xDel);
  return;
}



