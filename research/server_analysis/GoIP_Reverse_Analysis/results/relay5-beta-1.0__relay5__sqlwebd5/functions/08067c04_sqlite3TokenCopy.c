/* FUNCTION sqlite3TokenCopy @ 08067c04 */

void sqlite3TokenCopy(Token *pTo,Token *pFrom)

{
  uchar *puVar1;
  
  if (pTo->dyn != 0) {
    sqlite3FreeX(pTo->z);
  }
  if (pFrom->z == (uchar *)0x0) {
    pTo->z = (uchar *)0x0;
  }
  else {
    pTo->n = pFrom->n;
    puVar1 = (uchar *)sqlite3StrNDup((char *)pFrom->z,pFrom->n);
    pTo->dyn = 1;
    pTo->z = puVar1;
  }
  return;
}



