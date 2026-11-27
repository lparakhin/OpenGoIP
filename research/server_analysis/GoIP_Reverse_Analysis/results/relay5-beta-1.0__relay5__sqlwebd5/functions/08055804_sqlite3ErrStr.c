/* FUNCTION sqlite3ErrStr @ 08055804 */

char * sqlite3ErrStr(int32_t rc)

{
  char *pcVar1;
  
                    /* Unresolved local var: char * z@[DW_OP_reg0(EAX)] */
  switch(rc) {
  case 0:
  case 100:
  case 0x65:
    pcVar1 = "not an error";
    break;
  case 1:
    pcVar1 = "SQL logic error or missing database";
    break;
  default:
    pcVar1 = "unknown error";
    break;
  case 3:
    pcVar1 = "access permission denied";
    break;
  case 4:
    pcVar1 = "callback requested query abort";
    break;
  case 5:
    pcVar1 = "database is locked";
    break;
  case 6:
    pcVar1 = "database table is locked";
    break;
  case 7:
    pcVar1 = "out of memory";
    break;
  case 8:
    pcVar1 = "attempt to write a readonly database";
    break;
  case 9:
    pcVar1 = "interrupted";
    break;
  case 10:
    pcVar1 = "disk I/O error";
    break;
  case 0xb:
    pcVar1 = "database disk image is malformed";
    break;
  case 0xd:
    pcVar1 = "database or disk is full";
    break;
  case 0xe:
    pcVar1 = "unable to open database file";
    break;
  case 0xf:
    pcVar1 = "database locking protocol failure";
    break;
  case 0x10:
    pcVar1 = "table contains no data";
    break;
  case 0x11:
    pcVar1 = "database schema has changed";
    break;
  case 0x13:
    pcVar1 = "constraint failed";
    break;
  case 0x14:
    pcVar1 = "datatype mismatch";
    break;
  case 0x15:
    pcVar1 = "library routine called out of sequence";
    break;
  case 0x16:
    pcVar1 = "kernel lacks large file support";
    break;
  case 0x17:
    pcVar1 = "authorization denied";
    break;
  case 0x18:
    pcVar1 = "auxiliary database format error";
    break;
  case 0x19:
    pcVar1 = "bind or column index out of range";
    break;
  case 0x1a:
    pcVar1 = "file is encrypted or is not a database";
  }
  return pcVar1;
}



