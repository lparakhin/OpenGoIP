/* FUNCTION sqlite3VdbeMemSetDouble @ 0002b7c0 */

void sqlite3VdbeMemSetDouble(Mem *pMem,double val)

{
  sqlite3VdbeMemRelease(pMem);
  pMem->r = val;
  pMem->flags = 8;
  pMem->type = '\x02';
  return;
}



