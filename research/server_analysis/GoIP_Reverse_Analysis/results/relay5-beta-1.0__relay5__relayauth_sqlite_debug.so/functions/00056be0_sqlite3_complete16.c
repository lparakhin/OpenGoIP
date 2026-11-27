/* FUNCTION sqlite3_complete16 @ 00056be0 */

/* WARNING: Unknown calling convention */

int sqlite3_complete16(void *zSql)

{
  sqlite3_value *v;
  char *zSql_00;
  int iVar1;
  
                    /* Unresolved local var: sqlite3_value * pVal@[DW_OP_reg3(EBX)]
                       Unresolved local var: char * zSql8@[DW_OP_reg0(EAX)]
                       Unresolved local var: int rc@[DW_OP_reg6(ESI)] */
  v = sqlite3ValueNew();
  iVar1 = 0;
  sqlite3ValueSetStr(v,-1,zSql,~-((char)sqlite3one == '\0') + 3,(_func_void_void_ptr *)0x0);
  zSql_00 = sqlite3ValueText(v,'\x01');
  if (zSql_00 != (char *)0x0) {
    iVar1 = sqlite3_complete(zSql_00);
  }
  sqlite3ValueFree(v);
  iVar1 = sqlite3ApiExit((sqlite3 *)0x0,iVar1);
  return iVar1;
}



