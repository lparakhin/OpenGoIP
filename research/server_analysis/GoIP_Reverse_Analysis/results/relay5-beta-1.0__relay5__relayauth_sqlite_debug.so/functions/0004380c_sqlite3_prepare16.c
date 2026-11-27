/* FUNCTION sqlite3_prepare16 @ 0004380c */

int sqlite3_prepare16(sqlite3 *db,void *zSql,int nBytes,sqlite3_stmt **ppStmt,void **pzTail)

{
  int iVar1;
  char *zSql_00;
  int iVar2;
  int rc;
  char *zTail8;
  
                    /* Unresolved local var: char * zSql8@[DW_OP_reg3(EBX)] */
  zTail8 = (char *)0x0;
  rc = 0;
  iVar1 = sqlite3SafetyCheck(db);
  iVar2 = 0x15;
  if (iVar1 == 0) {
    zSql_00 = sqlite3utf16to8(zSql,nBytes);
    if (zSql_00 != (char *)0x0) {
      rc = sqlite3_prepare(db,zSql_00,-1,ppStmt,&zTail8);
    }
    if ((zTail8 != (char *)0x0) && (pzTail != (void **)0x0)) {
                    /* Unresolved local var: int chars_parsed@[DW_OP_reg0(EAX)] */
      iVar1 = sqlite3utf8CharLen(zSql_00,(int)zTail8 - (int)zSql_00);
      iVar1 = sqlite3utf16ByteLen(zSql,iVar1);
      *pzTail = (void *)(iVar1 + (int)zSql);
    }
    sqlite3FreeX(zSql_00);
    iVar2 = sqlite3ApiExit(db,rc);
  }
  return iVar2;
}



