/* FUNCTION sqlite3VdbeDelete @ 0805a1a0 */

void sqlite3VdbeDelete(Vdbe *p)

{
  Op *pOVar1;
  int iVar2;
  int iVar3;
  
                    /* Unresolved local var: int32_t i@[DW_OP_reg7(EDI)] */
  if (p == (Vdbe *)0x0) {
    return;
  }
  Cleanup(p);
  if (p->pPrev == (Vdbe *)0x0) {
    p->db->pVdbe = p->pNext;
  }
  else {
    p->pPrev->pNext = p->pNext;
  }
  if (p->pNext != (Vdbe *)0x0) {
    p->pNext->pPrev = p->pPrev;
  }
  pOVar1 = p->aOp;
  if (pOVar1 != (Op *)0x0) {
    iVar3 = 0;
    if (0 < p->nOp) {
      iVar2 = 0;
      while( true ) {
                    /* Unresolved local var: Op * pOp@[DW_OP_reg0(EAX)] */
        iVar3 = iVar3 + 1;
        freeP3(*(int32_t *)((int)&pOVar1->p3type + iVar2),*(void **)((int)&pOVar1->p3 + iVar2));
        iVar2 = iVar2 + 0x14;
        if (p->nOp <= iVar3) break;
        pOVar1 = p->aOp;
      }
    }
    sqlite3FreeX(p->aOp);
  }
  releaseMemArray(p->aVar,p->nVar);
  sqlite3FreeX(p->aLabel);
  sqlite3FreeX(p->aStack);
  releaseMemArray(p->aColName,p->nResColumn << 1);
  sqlite3FreeX(p->aColName);
  p->magic = -0x49f93c38;
  sqlite3FreeX(p);
  return;
}



