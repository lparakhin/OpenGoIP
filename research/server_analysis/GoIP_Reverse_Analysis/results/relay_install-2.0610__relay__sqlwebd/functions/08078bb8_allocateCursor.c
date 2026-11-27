/* FUNCTION allocateCursor @ 08078bb8 */

Cursor * allocateCursor(Vdbe *p,int32_t iCur)

{
  Cursor *pCVar1;
  Cursor **ppCVar2;
  
                    /* Unresolved local var: Cursor * pCx@[DW_OP_reg0(EAX)] */
  ppCVar2 = p->apCsr;
  if (ppCVar2[iCur] != (Cursor *)0x0) {
    sqlite3VdbeFreeCursor(ppCVar2[iCur]);
    ppCVar2 = p->apCsr;
  }
  pCVar1 = sqlite3Malloc(100);
  ppCVar2[iCur] = pCVar1;
  return pCVar1;
}



