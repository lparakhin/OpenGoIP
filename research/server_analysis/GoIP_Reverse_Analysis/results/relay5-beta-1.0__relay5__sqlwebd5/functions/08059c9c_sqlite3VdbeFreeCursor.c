/* FUNCTION sqlite3VdbeFreeCursor @ 08059c9c */

void sqlite3VdbeFreeCursor(Cursor *pCx)

{
  if (pCx == (Cursor *)0x0) {
    return;
  }
  if (pCx->pCursor != (BtCursor *)0x0) {
    sqlite3BtreeCloseCursor(pCx->pCursor);
  }
  if (pCx->pBt != (Btree *)0x0) {
    sqlite3BtreeClose(pCx->pBt);
  }
  sqlite3FreeX(pCx->pData);
  sqlite3FreeX(pCx->aType);
  sqlite3FreeX(pCx);
  return;
}



