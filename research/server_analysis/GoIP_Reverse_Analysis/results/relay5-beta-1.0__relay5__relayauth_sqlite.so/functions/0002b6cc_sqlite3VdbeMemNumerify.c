/* FUNCTION sqlite3VdbeMemNumerify @ 0002b6cc */

int sqlite3VdbeMemNumerify(Mem *pMem)

{
  sqlite3VdbeMemRealify(pMem);
  sqlite3VdbeIntegerAffinity(pMem);
  return 0;
}



