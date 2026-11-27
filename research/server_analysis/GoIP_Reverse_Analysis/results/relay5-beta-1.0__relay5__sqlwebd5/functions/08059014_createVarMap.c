/* FUNCTION createVarMap @ 08059014 */

void createVarMap(Vdbe *p)

{
  int iVar1;
  Op *pOVar2;
  
  if (p->okVar == 0) {
                    /* Unresolved local var: int32_t j@[DW_OP_reg3(EBX)]
                       Unresolved local var: Op * pOp@[DW_OP_reg6(ESI)] */
    iVar1 = p->nOp;
    pOVar2 = p->aOp;
    if (0 < iVar1) {
      do {
        if (pOVar2->opcode == '!') {
          p->azVar[pOVar2->p1 + -1] = pOVar2->p3;
        }
        pOVar2 = pOVar2 + 1;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    p->okVar = 1;
  }
  return;
}



