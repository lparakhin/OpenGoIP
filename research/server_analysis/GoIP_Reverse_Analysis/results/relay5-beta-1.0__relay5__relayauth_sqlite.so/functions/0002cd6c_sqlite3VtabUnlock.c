/* FUNCTION sqlite3VtabUnlock @ 0002cd6c */

void sqlite3VtabUnlock(sqlite3_vtab *pVtab)

{
  int iVar1;
  
  iVar1 = pVtab->nRef + -1;
  pVtab->nRef = iVar1;
  if (iVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0002cd86. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pVtab->pModule->xDisconnect)(pVtab);
    return;
  }
  return;
}



