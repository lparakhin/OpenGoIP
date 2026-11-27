/* FUNCTION sqlite3VtabLock @ 0002cd60 */

void sqlite3VtabLock(sqlite3_vtab *pVtab)

{
  pVtab->nRef = pVtab->nRef + 1;
  return;
}



