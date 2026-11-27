/* FUNCTION freeEphemeralFunction @ 00028ff4 */

void __regparm3 freeEphemeralFunction(FuncDef *pDef)

{
  if ((pDef == (FuncDef *)0x0) || ((pDef->flags & 4) == 0)) {
    return;
  }
  sqlite3FreeX(pDef);
  return;
}



