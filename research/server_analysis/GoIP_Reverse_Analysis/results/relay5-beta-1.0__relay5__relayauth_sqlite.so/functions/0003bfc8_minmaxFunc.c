/* FUNCTION minmaxFunc @ 0003bfc8 */

void minmaxFunc(sqlite3_context *context,int argc,sqlite3_value **argv)

{
  void *pvVar1;
  CollSeq *pColl_00;
  int iVar2;
  int iVar3;
  uint uVar4;
  CollSeq *pColl;
  int iBest;
  int mask;
  sqlite3_context *context_local;
  
                    /* Unresolved local var: int i@[DW_OP_reg3(EBX)] */
  if (argc != 0) {
    pvVar1 = sqlite3_user_data(context);
    pColl_00 = sqlite3GetFuncCollSeq(context);
    iBest = 0;
    iVar2 = sqlite3_value_type(*argv);
    if (iVar2 != 5) {
      iVar2 = 1;
      if (1 < argc) {
        do {
          iVar3 = sqlite3_value_type(argv[iVar2]);
          if (iVar3 == 5) {
            return;
          }
          uVar4 = sqlite3MemCompare(argv[iBest],argv[iVar2],pColl_00);
          if (-1 < (int)(uVar4 ^ ~-(uint)(pvVar1 == (void *)0x0))) {
            iBest = iVar2;
          }
          iVar2 = iVar2 + 1;
        } while (iVar2 < argc);
      }
      sqlite3_result_value(context,argv[iBest]);
      return;
    }
  }
  return;
}



