/* FUNCTION sqlite3VdbeAddOp @ 00028e54 */

int sqlite3VdbeAddOp(Vdbe *p,int op,int p1,int p2)

{
  Op *pOVar1;
  int iVar2;
  int iVar3;
  
                    /* Unresolved local var: int i@[DW_OP_reg3(EBX)]
                       Unresolved local var: VdbeOp * pOp@[DW_OP_reg0(EAX)] */
  iVar2 = p->nOp;
  p->nOp = iVar2 + 1;
  if (p->nOpAlloc <= iVar2) {
    resizeOpArray(p,iVar2 + 1);
    iVar3 = sqlite3MallocFailed();
    if (iVar3 != 0) {
      return 0;
    }
  }
  pOVar1 = p->aOp + iVar2;
  pOVar1->opcode = (u8)op;
  pOVar1->p1 = p1;
  pOVar1->p2 = p2;
  pOVar1->p3 = (char *)0x0;
  pOVar1->p3type = 0;
  p->expired = '\0';
  return iVar2;
}



