/* FUNCTION nullifFunc @ 0806aba4 */

void nullifFunc(sqlite3_context *context,int32_t argc,sqlite3_value **argv)

{
  CollSeq *pColl;
  int32_t iVar1;
  
                    /* Unresolved local var: CollSeq * pColl@[DW_OP_reg0(EAX)] */
  pColl = sqlite3GetFuncCollSeq(context);
  iVar1 = sqlite3MemCompare(*argv,argv[1],pColl);
  if (iVar1 == 0) {
    return;
  }
  sqlite3_result_value(context,*argv);
  return;
}



