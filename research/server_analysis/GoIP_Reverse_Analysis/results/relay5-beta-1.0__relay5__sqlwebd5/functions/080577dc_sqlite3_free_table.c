/* FUNCTION sqlite3_free_table @ 080577dc */

void sqlite3_free_table(char **azResult)

{
  char *pcVar1;
  char **__ptr;
  int iVar2;
  
                    /* Unresolved local var: int32_t i@[DW_OP_reg6(ESI)]
                       Unresolved local var: int32_t n@[DW_OP_reg7(EDI)] */
  if ((azResult == (char **)0x0) || (__ptr = azResult + -1, __ptr == (char **)0x0)) {
    return;
  }
  pcVar1 = *__ptr;
  iVar2 = 1;
  if (1 < (int)pcVar1) {
    do {
      if (__ptr[iVar2] != (char *)0x0) {
        free(__ptr[iVar2]);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)pcVar1);
  }
  free(__ptr);
  return;
}



