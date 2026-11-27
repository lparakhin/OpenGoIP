/* FUNCTION sqlite3VdbeAddOp @ 08059278 */

int32_t sqlite3VdbeAddOp(Vdbe *p,int32_t op,int32_t p1,int32_t p2)

{
  Op *pOVar1;
  int iVar2;
  
                    /* Unresolved local var: int32_t i@[DW_OP_reg3(EBX)]
                       Unresolved local var: VdbeOp * pOp@[DW_OP_reg2(EDX)] */
  iVar2 = p->nOp;
  p->nOp = iVar2 + 1;
  resizeOpArray(p,iVar2 + 1);
  if (sqlite3_malloc_failed == 0) {
    pOVar1 = p->aOp + iVar2;
    pOVar1->opcode = (u8)op;
    pOVar1->p1 = p1;
    pOVar1->p2 = p2;
    pOVar1->p3 = (char *)0x0;
    pOVar1->p3type = 0;
    p->expired = '\0';
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}



