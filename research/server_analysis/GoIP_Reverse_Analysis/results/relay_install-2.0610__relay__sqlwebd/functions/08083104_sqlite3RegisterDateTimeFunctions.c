/* FUNCTION sqlite3RegisterDateTimeFunctions @ 08083104 */

void sqlite3RegisterDateTimeFunctions(sqlite3 *db)

{
  int iVar1;
  uint uVar2;
  
                    /* Unresolved local var: int32_t i@[DW_OP_reg6(ESI)] */
  uVar2 = 0;
  iVar1 = 0;
  do {
    uVar2 = uVar2 + 1;
    sqlite3_create_function
              (db,*(char **)((int)&sqlite3RegisterDateTimeFunctions::aFuncs[0].zName + iVar1),
               *(int32_t *)((int)&sqlite3RegisterDateTimeFunctions::aFuncs[0].nArg + iVar1),1,
               (void *)0x0,
               *(_func_void_sqlite3_context_ptr_int32_t_sqlite3_value_ptr_ptr **)
                ((int)&sqlite3RegisterDateTimeFunctions::aFuncs[0].xFunc + iVar1),
               (_func_void_sqlite3_context_ptr_int32_t_sqlite3_value_ptr_ptr *)0x0,
               (_func_void_sqlite3_context_ptr *)0x0);
    iVar1 = iVar1 + 0xc;
  } while (uVar2 < 8);
  return;
}



