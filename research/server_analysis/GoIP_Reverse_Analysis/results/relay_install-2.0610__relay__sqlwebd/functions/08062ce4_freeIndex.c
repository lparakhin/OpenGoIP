/* FUNCTION freeIndex @ 08062ce4 */

void freeIndex(Index *p)

{
  sqlite3FreeX(p->zColAff);
  sqlite3FreeX(p);
  return;
}



