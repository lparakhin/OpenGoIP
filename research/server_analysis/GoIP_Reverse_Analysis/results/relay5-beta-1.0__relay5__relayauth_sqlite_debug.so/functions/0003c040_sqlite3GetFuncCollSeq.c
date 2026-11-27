/* FUNCTION sqlite3GetFuncCollSeq @ 0003c040 */

CollSeq * __regparm3 sqlite3GetFuncCollSeq(sqlite3_context *context)

{
  return context->pColl;
}



