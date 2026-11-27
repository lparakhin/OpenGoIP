/* FUNCTION sqlite3_bind_parameter_index @ 08059090 */

int32_t sqlite3_bind_parameter_index(sqlite3_stmt *pStmt,char *zName)

{
  int iVar1;
  int iVar2;
  char *__s1;
  int iVar3;
  int iVar4;
  
                    /* Unresolved local var: Vdbe * p@[???]
                       Unresolved local var: int32_t i@[DW_OP_reg3(EBX)] */
  if ((pStmt != (sqlite3_stmt *)0x0) && (createVarMap((Vdbe *)pStmt), zName != (char *)0x0)) {
    iVar4 = 0;
    iVar1 = *(int *)(pStmt + 0x40);
    if (0 < iVar1) {
      iVar2 = *(int *)(pStmt + 0x48);
      do {
                    /* Unresolved local var: char * z@[DW_OP_reg0(EAX)] */
        __s1 = *(char **)(iVar2 + iVar4 * 4);
                    /* Unresolved local var: size_t __s1_len@[???]
                       Unresolved local var: size_t __s2_len@[???] */
        if ((__s1 != (char *)0x0) && (iVar3 = strcmp(__s1,zName), iVar3 == 0)) {
          return iVar4 + 1;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar1);
    }
  }
  return 0;
}



