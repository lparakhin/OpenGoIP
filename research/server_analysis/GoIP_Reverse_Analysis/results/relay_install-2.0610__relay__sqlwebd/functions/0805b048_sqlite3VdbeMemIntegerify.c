/* FUNCTION sqlite3VdbeMemIntegerify @ 0805b048 */

int32_t sqlite3VdbeMemIntegerify(Mem *pMem)

{
  i64 iVar1;
  
  iVar1 = sqlite3VdbeIntValue(pMem);
  pMem->i = iVar1;
  sqlite3VdbeMemRelease(pMem);
  pMem->flags = 4;
  return 0;
}



