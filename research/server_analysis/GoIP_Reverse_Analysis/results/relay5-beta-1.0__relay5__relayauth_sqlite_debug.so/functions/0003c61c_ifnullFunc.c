/* FUNCTION ifnullFunc @ 0003c61c */

void ifnullFunc(sqlite3_context *context,int argc,sqlite3_value **argv)

{
  int iVar1;
  int iVar2;
  sqlite3_context *context_local;
  
                    /* Unresolved local var: int i@[DW_OP_reg3(EBX)] */
  iVar2 = 0;
  if (0 < argc) {
    do {
      iVar1 = sqlite3_value_type(argv[iVar2]);
      if (iVar1 != 5) {
        sqlite3_result_value(context,argv[iVar2]);
        return;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < argc);
  }
  return;
}



