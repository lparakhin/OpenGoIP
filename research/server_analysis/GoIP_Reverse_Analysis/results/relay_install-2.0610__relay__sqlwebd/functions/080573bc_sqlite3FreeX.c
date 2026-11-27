/* FUNCTION sqlite3FreeX @ 080573bc */

void sqlite3FreeX(void *p)

{
  if (p == (void *)0x0) {
    return;
  }
  free(p);
  return;
}



