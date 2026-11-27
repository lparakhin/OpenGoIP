/* FUNCTION sqlite3FreeX @ 00027050 */

void sqlite3FreeX(void *p)

{
  if (p == (void *)0x0) {
    return;
  }
  sqlite3GenericFree(p);
  return;
}



