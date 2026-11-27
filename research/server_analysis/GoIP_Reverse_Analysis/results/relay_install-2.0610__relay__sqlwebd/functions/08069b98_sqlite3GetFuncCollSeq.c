/* FUNCTION sqlite3GetFuncCollSeq @ 08069b98 */

CollSeq * sqlite3GetFuncCollSeq(sqlite3_context *context)

{
  return context->pColl;
}



