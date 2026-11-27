/* FUNCTION minmaxFunc @ 08069ba4 */

void minmaxFunc(sqlite3_context *context,int32_t argc,sqlite3_value **argv)

{
  void *pvVar1;
  CollSeq *pColl_00;
  int32_t iVar2;
  uint uVar3;
  int iVar4;
  CollSeq *pColl;
  int32_t iBest;
  int32_t mask;
  sqlite3_context *context_local;
  
                    /* Unresolved local var: int32_t i@[DW_OP_reg3(EBX)] */
  if (argc != 0) {
    pvVar1 = sqlite3_user_data(context);
    pColl_00 = sqlite3GetFuncCollSeq(context);
    iBest = 0;
    iVar2 = sqlite3_value_type(*argv);
    if (iVar2 != 5) {
      iVar4 = 1;
      if (1 < argc) {
        do {
          iVar2 = sqlite3_value_type(argv[iVar4]);
          if (iVar2 == 5) {
            return;
          }
          uVar3 = sqlite3MemCompare(argv[iBest],argv[iVar4],pColl_00);
          if (-1 < (int)(uVar3 ^ (pvVar1 == (void *)0x0) - 1)) {
            iBest = iVar4;
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < argc);
      }
      sqlite3_result_value(context,argv[iBest]);
      return;
    }
  }
  return;
}



