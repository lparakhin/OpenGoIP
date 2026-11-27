/* FUNCTION roundFunc @ 0806a454 */

void roundFunc(sqlite3_context *context,int32_t argc,sqlite3_value **argv)

{
  int32_t iVar1;
  uint uVar2;
  double param4;
  char zBuf [500];
  
                    /* Unresolved local var: int32_t n@[DW_OP_reg3(EBX)]
                       Unresolved local var: double r@[DW_OP_reg11(ST0)] */
  uVar2 = 0;
  if (argc == 2) {
    iVar1 = sqlite3_value_type(argv[1]);
    if (iVar1 == 5) {
      return;
    }
    uVar2 = sqlite3_value_int(argv[1]);
    if (0x1e < (int)uVar2) {
      uVar2 = 0x1e;
    }
    uVar2 = uVar2 & 0xffffffffU - ((int)uVar2 >> 0x1f);
  }
  iVar1 = sqlite3_value_type(*argv);
  if (iVar1 != 5) {
    param4 = sqlite3_value_double(*argv);
    sqlite3_snprintf(500,zBuf,"%.*f",uVar2,param4);
    sqlite3_result_text(context,zBuf,-1,(_func_void_void_ptr *)0xffffffff);
  }
  return;
}



