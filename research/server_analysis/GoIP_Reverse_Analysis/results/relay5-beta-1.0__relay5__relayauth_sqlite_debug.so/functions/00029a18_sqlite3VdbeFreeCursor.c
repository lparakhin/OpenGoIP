/* FUNCTION sqlite3VdbeFreeCursor @ 00029a18 */

void sqlite3VdbeFreeCursor(Vdbe *p,Cursor *pCx)

{
  Btree *p_00;
  sqlite3_vtab_cursor *psVar1;
  sqlite3_module *psVar2;
  sqlite3_module *pModule;
  
  if (pCx == (Cursor *)0x0) {
    return;
  }
  if (pCx->pCursor == (BtCursor *)0x0) {
    p_00 = pCx->pBt;
  }
  else {
    sqlite3BtreeCloseCursor(pCx->pCursor);
    p_00 = pCx->pBt;
  }
  if (p_00 == (Btree *)0x0) {
    psVar1 = pCx->pVtabCursor;
  }
  else {
    sqlite3BtreeClose(p_00);
    psVar1 = pCx->pVtabCursor;
  }
  if (psVar1 == (sqlite3_vtab_cursor *)0x0) {
    sqlite3FreeX(pCx->pData);
    sqlite3FreeX(pCx->aType);
    sqlite3FreeX(pCx);
    return;
  }
                    /* Unresolved local var: sqlite3_vtab_cursor * pVtabCursor@[???] */
  psVar2 = pCx->pModule;
  p->inVtabMethod = '\x01';
  sqlite3SafetyOff(p->db);
  (*psVar2->xClose)(psVar1);
  sqlite3SafetyOn(p->db);
  p->inVtabMethod = '\0';
  sqlite3FreeX(pCx->pData);
  sqlite3FreeX(pCx->aType);
  sqlite3FreeX(pCx);
  return;
}



