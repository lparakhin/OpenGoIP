/* FUNCTION sqlite3_bind_parameter_name @ 00028bc0 */

char * sqlite3_bind_parameter_name(sqlite3_stmt *pStmt,int i)

{
                    /* Unresolved local var: Vdbe * p@[???] */
  if (((pStmt == (sqlite3_stmt *)0x0) || (i < 1)) || (*(int *)(pStmt + 0x40) < i)) {
    return (char *)0x0;
  }
  createVarMap((Vdbe *)pStmt);
  return *(char **)(*(int *)(pStmt + 0x48) + -4 + i * 4);
}



