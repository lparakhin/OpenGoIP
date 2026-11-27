/* FUNCTION freeIndex @ 000348dc */

void __regparm3 freeIndex(Index *p)

{
  sqlite3FreeX(p->zColAff);
  sqlite3FreeX(p);
  return;
}



