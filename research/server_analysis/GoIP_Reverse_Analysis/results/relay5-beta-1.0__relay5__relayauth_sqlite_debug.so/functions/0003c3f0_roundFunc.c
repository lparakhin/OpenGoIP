/* FUNCTION roundFunc @ 0003c3f0 */

void roundFunc(sqlite3_context *context,int argc,sqlite3_value **argv)

{
  int iVar1;
  int iVar2;
  double r;
  char zBuf [500];
  
                    /* Unresolved local var: int n@[DW_OP_reg6(ESI)] */
  iVar2 = 0;
  if (argc == 2) {
    iVar2 = sqlite3_value_type(argv[1]);
    if (iVar2 == 5) {
      return;
    }
    iVar2 = sqlite3_value_int(argv[1]);
    if (iVar2 < 0x1f) {
      if (iVar2 < 0) {
        iVar2 = 0;
      }
    }
    else {
      iVar2 = 0x1e;
    }
  }
  iVar1 = sqlite3_value_type(*argv);
  if (iVar1 != 5) {
    r = sqlite3_value_double(*argv);
    sqlite3_snprintf(500,zBuf,"%.*f",iVar2,r);
    sqlite3AtoF(zBuf,&r);
    sqlite3_result_double(context,r);
  }
  return;
}



