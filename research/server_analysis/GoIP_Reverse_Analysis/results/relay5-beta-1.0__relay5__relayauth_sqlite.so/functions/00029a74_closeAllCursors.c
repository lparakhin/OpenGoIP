/* FUNCTION closeAllCursors @ 00029a74 */

void __regparm3 closeAllCursors(Vdbe *p)

{
  Cursor **ppCVar1;
  int iVar2;
  int iVar3;
  
                    /* Unresolved local var: int i@[DW_OP_reg6(ESI)] */
  ppCVar1 = p->apCsr;
  if (ppCVar1 != (Cursor **)0x0) {
    iVar2 = p->nCursor;
    iVar3 = 0;
    if (0 < iVar2) {
      do {
        if ((p->inVtabMethod == '\0') ||
           ((ppCVar1[iVar3] != (Cursor *)0x0 &&
            (ppCVar1[iVar3]->pVtabCursor == (sqlite3_vtab_cursor *)0x0)))) {
          sqlite3VdbeFreeCursor(p,ppCVar1[iVar3]);
          ppCVar1 = p->apCsr;
          ppCVar1[iVar3] = (Cursor *)0x0;
          iVar2 = p->nCursor;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < iVar2);
    }
  }
  return;
}



