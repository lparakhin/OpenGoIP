/* FUNCTION sqlite3_bind_parameter_name @ 08058b6c */

char * sqlite3_bind_parameter_name(sqlite3_stmt *pStmt,int32_t i)

{
  char *pcVar1;
  
                    /* Unresolved local var: Vdbe * p@[???] */
  if (((pStmt == (sqlite3_stmt *)0x0) || (i < 1)) || (*(int *)(pStmt + 0x40) < i)) {
    pcVar1 = (char *)0x0;
  }
  else {
    createVarMap((Vdbe *)pStmt);
    pcVar1 = *(char **)(*(int *)(pStmt + 0x48) + -4 + i * 4);
  }
  return pcVar1;
}



