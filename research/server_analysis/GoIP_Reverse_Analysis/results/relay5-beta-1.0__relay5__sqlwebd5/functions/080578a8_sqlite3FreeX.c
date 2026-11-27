/* FUNCTION sqlite3FreeX @ 080578a8 */

void sqlite3FreeX(void *p)

{
  if (p == (void *)0x0) {
    return;
  }
  free(p);
  return;
}



