/* FUNCTION sqlite3VdbeMemSetNull @ 0002b76c */

void sqlite3VdbeMemSetNull(Mem *pMem)

{
  sqlite3VdbeMemRelease(pMem);
  pMem->flags = 1;
  pMem->type = '\x05';
  pMem->n = 0;
  return;
}



