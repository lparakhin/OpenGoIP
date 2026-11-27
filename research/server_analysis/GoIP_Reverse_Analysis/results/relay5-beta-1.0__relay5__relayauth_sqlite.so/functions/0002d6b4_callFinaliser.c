/* FUNCTION callFinaliser @ 0002d6b4 */

void __regparm3 callFinaliser(sqlite3 *db,int offset)

{
  code *pcVar1;
  sqlite3_vtab *pVtab;
  int iVar2;
  int offset_local;
  
                    /* Unresolved local var: int i@[DW_OP_reg7(EDI)] */
  iVar2 = 0;
  if ((0 < db->nVTrans) && (pVtab = *db->aVTrans, pVtab != (sqlite3_vtab *)0x0)) {
    do {
                    /* Unresolved local var: sqlite3_vtab * pVtab@[???]
                       Unresolved local var: _func_int_sqlite3_vtab_ptr * x@[DW_OP_reg0(EAX)] */
      pcVar1 = *(code **)((int)&pVtab->pModule->iVersion + offset);
      if (pcVar1 != (code *)0x0) {
        (*pcVar1)(pVtab);
      }
      iVar2 = iVar2 + 1;
      sqlite3VtabUnlock(pVtab);
    } while ((iVar2 < db->nVTrans) && (pVtab = db->aVTrans[iVar2], pVtab != (sqlite3_vtab *)0x0));
  }
  sqlite3FreeX(db->aVTrans);
  db->nVTrans = 0;
  db->aVTrans = (sqlite3_vtab **)0x0;
  return;
}



