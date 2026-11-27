/* FUNCTION sqlite3VdbeMemRealify @ 0002b6a4 */

int sqlite3VdbeMemRealify(Mem *pMem)

{
  double dVar1;
  
  dVar1 = sqlite3VdbeRealValue(pMem);
  pMem->r = dVar1;
  sqlite3VdbeMemRelease(pMem);
  pMem->flags = 8;
  return 0;
}



