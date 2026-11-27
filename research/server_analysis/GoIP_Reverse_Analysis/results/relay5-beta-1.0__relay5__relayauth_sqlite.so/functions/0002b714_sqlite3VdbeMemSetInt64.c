/* FUNCTION sqlite3VdbeMemSetInt64 @ 0002b714 */

void sqlite3VdbeMemSetInt64(Mem *pMem,i64 val)

{
  sqlite3VdbeMemRelease(pMem);
  pMem->i = val;
  pMem->flags = 4;
  pMem->type = '\x01';
  return;
}



