/* FUNCTION sqlite3RegisterDateTimeFunctions @ 00058370 */

void sqlite3RegisterDateTimeFunctions(sqlite3 *db)

{
  int iVar1;
  int iVar2;
  
                    /* Unresolved local var: int i@[DW_OP_reg6(ESI)] */
  iVar1 = 0;
  iVar2 = 7;
  do {
    sqlite3CreateFunc(db,*(char **)((int)&sqlite3RegisterDateTimeFunctions::aFuncs[0].zName + iVar1)
                      ,*(int *)((int)&sqlite3RegisterDateTimeFunctions::aFuncs[0].nArg + iVar1),1,
                      (void *)0x0,
                      *(_func_void_sqlite3_context_ptr_int_sqlite3_value_ptr_ptr **)
                       ((int)&sqlite3RegisterDateTimeFunctions::aFuncs[0].xFunc + iVar1),
                      (_func_void_sqlite3_context_ptr_int_sqlite3_value_ptr_ptr *)0x0,
                      (_func_void_sqlite3_context_ptr *)0x0);
    iVar1 = iVar1 + 0xc;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  return;
}



