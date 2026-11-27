/* FUNCTION nullifFunc @ 0003cb40 */

void nullifFunc(sqlite3_context *context,int argc,sqlite3_value **argv)

{
  CollSeq *pColl;
  int iVar1;
  
                    /* Unresolved local var: CollSeq * pColl@[???] */
  pColl = sqlite3GetFuncCollSeq(context);
  iVar1 = sqlite3MemCompare(*argv,argv[1],pColl);
  if (iVar1 == 0) {
    return;
  }
  sqlite3_result_value(context,*argv);
  return;
}



