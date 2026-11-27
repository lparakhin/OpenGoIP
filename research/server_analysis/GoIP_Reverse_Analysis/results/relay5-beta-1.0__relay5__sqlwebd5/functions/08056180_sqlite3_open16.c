/* FUNCTION sqlite3_open16 @ 08056180 */

int32_t sqlite3_open16(void *zFilename,sqlite3 **ppDb)

{
  sqlite3_value *v;
  char *zFilename_00;
  int32_t iVar1;
  
                    /* Unresolved local var: char * zFilename8@[DW_OP_reg0(EAX)]
                       Unresolved local var: int32_t rc@[DW_OP_reg7(EDI)]
                       Unresolved local var: sqlite3_value * pVal@[DW_OP_reg3(EBX)] */
  *ppDb = (sqlite3 *)0x0;
  v = sqlite3ValueNew();
  sqlite3ValueSetStr(v,-1,zFilename,((char)sqlite3one == '\0') + '\x02',(_func_void_void_ptr *)0x0);
  zFilename_00 = sqlite3ValueText(v,'\x01');
  iVar1 = 7;
  if (zFilename_00 != (char *)0x0) {
    iVar1 = openDatabase(zFilename_00,ppDb);
    if ((iVar1 == 0) && (*ppDb != (sqlite3 *)0x0)) {
      sqlite3_exec(*ppDb,"PRAGMA encoding = \'UTF-16\'",(sqlite3_callback)0x0,(void *)0x0,
                   (char **)0x0);
    }
  }
  if (v != (sqlite3_value *)0x0) {
    sqlite3ValueFree(v);
  }
  return iVar1;
}



