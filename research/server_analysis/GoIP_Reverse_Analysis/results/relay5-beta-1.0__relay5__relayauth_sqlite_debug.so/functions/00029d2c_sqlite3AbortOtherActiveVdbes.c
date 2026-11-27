/* FUNCTION sqlite3AbortOtherActiveVdbes @ 00029d2c */

void sqlite3AbortOtherActiveVdbes(sqlite3 *db,Vdbe *pExcept)

{
  Vdbe *p;
  
                    /* Unresolved local var: Vdbe * pOther@[DW_OP_reg3(EBX)] */
  p = db->pVdbe;
  while (p != (Vdbe *)0x0) {
    if (((p == pExcept) || (p->magic != -0x420df25d)) || (p->pc < 0)) {
      p = p->pNext;
    }
    else {
      closeAllCursors(p);
      p->aborted = '\x01';
      p = p->pNext;
    }
  }
  return;
}



