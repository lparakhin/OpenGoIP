/* FUNCTION sqlite3_open16 @ 00025c18 */

int sqlite3_open16(void *zFilename,sqlite3 **ppDb)

{
  sqlite3_value *v;
  char *zFilename_00;
  int iVar1;
  int rc;
  
                    /* Unresolved local var: char * zFilename8@[DW_OP_reg0(EAX)]
                       Unresolved local var: sqlite3_value * pVal@[DW_OP_reg6(ESI)] */
  rc = 0;
  *ppDb = (sqlite3 *)0x0;
  v = sqlite3ValueNew();
  sqlite3ValueSetStr(v,-1,zFilename,~-((char)sqlite3one == '\0') + 3,(_func_void_void_ptr *)0x0);
  zFilename_00 = sqlite3ValueText(v,'\x01');
  if ((((zFilename_00 != (char *)0x0) && (rc = openDatabase(zFilename_00,ppDb), rc == 0)) &&
      (*ppDb != (sqlite3 *)0x0)) &&
     (rc = sqlite3_exec(*ppDb,"PRAGMA encoding = \'UTF-16\'",(sqlite3_callback)0x0,(void *)0x0,
                        (char **)0x0), rc != 0)) {
    sqlite3_close(*ppDb);
    *ppDb = (sqlite3 *)0x0;
  }
  sqlite3ValueFree(v);
  iVar1 = sqlite3ApiExit((sqlite3 *)0x0,rc);
  return iVar1;
}



