/* FUNCTION sqlite3_prepare16 @ 08071180 */

int32_t sqlite3_prepare16(sqlite3 *db,void *zSql,int32_t nBytes,sqlite3_stmt **ppStmt,void **pzTail)

{
  int32_t iVar1;
  sqlite3_value *v;
  char *zSql_00;
  undefined4 extraout_ECX;
  int32_t iVar2;
  char *zTail8;
  
                    /* Unresolved local var: char * zSql8@[DW_OP_reg3(EBX)]
                       Unresolved local var: int32_t rc@[DW_OP_reg6(ESI)]
                       Unresolved local var: sqlite3_value * pTmp@[DW_OP_reg3(EBX)] */
  zTail8 = (char *)0x0;
  iVar1 = sqlite3SafetyCheck(db);
  iVar2 = 0x15;
  if (iVar1 == 0) {
    v = sqlite3GetTransientValue(db);
    sqlite3ValueSetStr(v,-1,zSql,((char)sqlite3one == '\0') + '\x02',(_func_void_void_ptr *)0x0);
    zSql_00 = sqlite3ValueText(v,'\x01');
    if (zSql_00 == (char *)0x0) {
      sqlite3Error(db,7,(char *)0x0,extraout_ECX);
      iVar2 = 7;
    }
    else {
      iVar2 = sqlite3_prepare(db,zSql_00,-1,ppStmt,&zTail8);
      if ((zTail8 != (char *)0x0) && (pzTail != (void **)0x0)) {
                    /* Unresolved local var: int32_t chars_parsed@[DW_OP_reg0(EAX)] */
        iVar1 = sqlite3utf8CharLen(zSql_00,(int)zTail8 - (int)zSql_00);
        iVar1 = sqlite3utf16ByteLen(zSql,iVar1);
        *pzTail = (void *)(iVar1 + (int)zSql);
      }
    }
  }
  return iVar2;
}



