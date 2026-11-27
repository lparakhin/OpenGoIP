/* FUNCTION closeAllCursors @ 08059d00 */

void closeAllCursors(Vdbe *p)

{
  Cursor **ppCVar1;
  int iVar2;
  
                    /* Unresolved local var: int32_t i@[DW_OP_reg3(EBX)] */
  ppCVar1 = p->apCsr;
  if ((ppCVar1 != (Cursor **)0x0) && (iVar2 = 0, 0 < p->nCursor)) {
    do {
      sqlite3VdbeFreeCursor(ppCVar1[iVar2]);
      ppCVar1 = p->apCsr;
      ppCVar1[iVar2] = (Cursor *)0x0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < p->nCursor);
  }
  return;
}



