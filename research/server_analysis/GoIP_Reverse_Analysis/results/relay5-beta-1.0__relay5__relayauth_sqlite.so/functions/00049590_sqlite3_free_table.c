/* FUNCTION sqlite3_free_table @ 00049590 */

void sqlite3_free_table(char **azResult)

{
  char *pcVar1;
  char **p;
  int iVar2;
  
                    /* Unresolved local var: int i@[DW_OP_reg6(ESI)]
                       Unresolved local var: int n@[DW_OP_reg7(EDI)] */
  if ((azResult == (char **)0x0) || (p = azResult + -1, p == (char **)0x0)) {
    return;
  }
  pcVar1 = *p;
  iVar2 = 1;
  if (1 < (int)pcVar1) {
    do {
      if (p[iVar2] != (char *)0x0) {
        sqlite3_free(p[iVar2]);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)pcVar1);
  }
  sqlite3_free(p);
  return;
}



