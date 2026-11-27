/* FUNCTION sqlite3GetFuncCollSeq @ 0806a084 */

CollSeq * sqlite3GetFuncCollSeq(sqlite3_context *context)

{
  return context->pColl;
}



