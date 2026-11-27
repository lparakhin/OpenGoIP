/* FUNCTION sqlite3_free @ 000252b0 */

void sqlite3_free(void *p)

{
  if (p == (void *)0x0) {
    return;
  }
  sqlite3GenericFree(p);
  return;
}



