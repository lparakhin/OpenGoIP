/* FUNCTION freeIndex @ 080631d0 */

void freeIndex(Index *p)

{
  sqlite3FreeX(p->zColAff);
  sqlite3FreeX(p);
  return;
}



