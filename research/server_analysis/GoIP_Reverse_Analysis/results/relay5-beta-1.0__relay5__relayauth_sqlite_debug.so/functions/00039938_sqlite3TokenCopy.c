/* FUNCTION sqlite3TokenCopy @ 00039938 */

void sqlite3TokenCopy(Token *pTo,Token *pFrom)

{
  uchar *puVar1;
  
  if (pTo->dyn == 0) {
    puVar1 = pFrom->z;
  }
  else {
    sqlite3FreeX(pTo->z);
    puVar1 = pFrom->z;
  }
  if (puVar1 == (uchar *)0x0) {
    pTo->z = (uchar *)0x0;
    return;
  }
  pTo->n = pFrom->n;
  puVar1 = (uchar *)sqlite3StrNDup((char *)pFrom->z,pFrom->n);
  pTo->z = puVar1;
  pTo->dyn = 1;
  return;
}



