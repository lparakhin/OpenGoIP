/* FUNCTION sqlite3ErrStr @ 000250a4 */

/* WARNING: Unknown calling convention */

char * sqlite3ErrStr(int rc)

{
                    /* Unresolved local var: char * z@[DW_OP_reg0(EAX)] */
  switch(rc & 0xff) {
  case 0:
  case 100:
  case 0x65:
    return "not an error";
  case 1:
    return "SQL logic error or missing database";
  default:
    return "unknown error";
  case 3:
    return "access permission denied";
  case 4:
    return "callback requested query abort";
  case 5:
    return "database is locked";
  case 6:
    return "database table is locked";
  case 7:
    return "out of memory";
  case 8:
    return "attempt to write a readonly database";
  case 9:
    return "interrupted";
  case 10:
    return "disk I/O error";
  case 0xb:
    return "database disk image is malformed";
  case 0xd:
    return "database or disk is full";
  case 0xe:
    return "unable to open database file";
  case 0xf:
    return "database locking protocol failure";
  case 0x10:
    return "table contains no data";
  case 0x11:
    return "database schema has changed";
  case 0x13:
    return "constraint failed";
  case 0x14:
    return "datatype mismatch";
  case 0x15:
    return "library routine called out of sequence";
  case 0x16:
    return "kernel lacks large file support";
  case 0x17:
    return "authorization denied";
  case 0x18:
    return "auxiliary database format error";
  case 0x19:
    return "bind or column index out of range";
  case 0x1a:
    return "file is encrypted or is not a database";
  }
}



