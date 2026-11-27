/* FUNCTION sqlite3VdbeMemRealify @ 0805b0fc */

int32_t sqlite3VdbeMemRealify(Mem *pMem)

{
  double dVar1;
  
  dVar1 = sqlite3VdbeRealValue(pMem);
  pMem->r = dVar1;
  sqlite3VdbeMemRelease(pMem);
  pMem->flags = 8;
  return 0;
}



