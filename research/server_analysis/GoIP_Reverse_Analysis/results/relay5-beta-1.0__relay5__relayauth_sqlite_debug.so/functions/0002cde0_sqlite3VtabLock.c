/* FUNCTION sqlite3VtabLock @ 0002cde0 */

void sqlite3VtabLock(sqlite3_vtab *pVtab)

{
  pVtab->nRef = pVtab->nRef + 1;
  return;
}



