/* FUNCTION abortOtherActiveVdbes @ 08059e10 */

void abortOtherActiveVdbes(Vdbe *pVdbe)

{
  Vdbe *p;
  
                    /* Unresolved local var: Vdbe * pOther@[DW_OP_reg3(EBX)] */
  for (p = pVdbe->db->pVdbe; p != (Vdbe *)0x0; p = p->pNext) {
    if (((p != pVdbe) && (p->magic == -0x420df25d)) && (-1 < p->pc)) {
      closeAllCursors(p);
      p->aborted = '\x01';
    }
  }
  return;
}



