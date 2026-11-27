/* FUNCTION sqlite3FreeX @ 000270d0 */

void sqlite3FreeX(void *p)

{
  if (p == (void *)0x0) {
    return;
  }
  sqlite3GenericFree(p);
  return;
}



