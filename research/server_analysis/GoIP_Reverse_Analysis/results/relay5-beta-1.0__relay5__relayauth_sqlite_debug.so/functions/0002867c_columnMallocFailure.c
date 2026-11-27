/* FUNCTION columnMallocFailure @ 0002867c */

void __regparm3 columnMallocFailure(sqlite3_stmt *pStmt)

{
  int iVar1;
  
                    /* Unresolved local var: Vdbe * p@[???] */
  iVar1 = sqlite3ApiExit((sqlite3 *)0x0,*(int *)(pStmt + 0x80));
  *(int *)(pStmt + 0x80) = iVar1;
  return;
}



