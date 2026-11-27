/* FUNCTION execExecSql @ 08085e6c */

int32_t execExecSql(sqlite3 *db,char *zSql)

{
  int32_t iVar1;
  uchar *zSql_00;
  sqlite3_stmt *pStmt;
  
                    /* Unresolved local var: int32_t rc@[DW_OP_reg3(EBX)] */
  iVar1 = sqlite3_prepare(db,zSql,-1,&pStmt,(char **)0x0);
  if (iVar1 == 0) {
    do {
      iVar1 = sqlite3_step(pStmt);
      if (iVar1 != 100) {
        iVar1 = sqlite3_finalize(pStmt);
        return iVar1;
      }
      zSql_00 = sqlite3_column_text(pStmt,0);
      iVar1 = execSql(db,(char *)zSql_00);
    } while (iVar1 == 0);
    sqlite3_finalize(pStmt);
  }
  return iVar1;
}



