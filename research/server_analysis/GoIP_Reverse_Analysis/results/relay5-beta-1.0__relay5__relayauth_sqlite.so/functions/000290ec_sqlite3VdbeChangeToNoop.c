/* FUNCTION sqlite3VdbeChangeToNoop @ 000290ec */

void sqlite3VdbeChangeToNoop(Vdbe *p,int addr,int N)

{
  int iVar1;
  Op *pOVar2;
  Op *pOVar3;
  
                    /* Unresolved local var: VdbeOp * pOp@[DW_OP_reg3(EBX)] */
  pOVar2 = p->aOp + addr;
  while (N = N + -1, N != -1) {
    freeP3(pOVar2->p3type,pOVar2->p3);
    pOVar3 = pOVar2;
    for (iVar1 = 5; iVar1 != 0; iVar1 = iVar1 + -1) {
      *(undefined4 *)pOVar3 = 0;
      pOVar3 = (Op *)&pOVar3->p1;
    }
    pOVar2->opcode = '\x15';
    pOVar2 = pOVar2 + 1;
  }
  return;
}



