/* FUNCTION allocateCursor @ 0004c3ac */

Cursor * __regparm2 allocateCursor(Vdbe *p,int iCur,int iDb)

{
  Cursor *pCVar1;
  Cursor **ppCVar2;
  
                    /* Unresolved local var: Cursor * pCx@[DW_OP_reg2(EDX)] */
  ppCVar2 = p->apCsr;
  if (ppCVar2[iCur] != (Cursor *)0x0) {
    sqlite3VdbeFreeCursor(p,ppCVar2[iCur]);
    ppCVar2 = p->apCsr;
  }
  pCVar1 = sqlite3Malloc(0x70,1);
  ppCVar2[iCur] = pCVar1;
  if (pCVar1 != (Cursor *)0x0) {
    pCVar1->iDb = iDb;
  }
  return pCVar1;
}



