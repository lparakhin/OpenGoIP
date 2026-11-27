/* FUNCTION sqlite3SelectDelete @ 00044d44 */

void sqlite3SelectDelete(Select *p)

{
  if (p == (Select *)0x0) {
    return;
  }
  clearSelect(p);
  sqlite3FreeX(p);
  return;
}



