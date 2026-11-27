/* FUNCTION createVarMap @ 00028bf4 */

void __regparm3 createVarMap(Vdbe *p)

{
  int *piVar1;
  char **ppcVar2;
  int iVar3;
  Op *pOVar4;
  
  if (p->okVar == 0) {
                    /* Unresolved local var: int j@[DW_OP_reg3(EBX)]
                       Unresolved local var: Op * pOp@[DW_OP_reg6(ESI)] */
    pOVar4 = p->aOp;
    iVar3 = p->nOp;
    if (0 < iVar3) {
      do {
        while (pOVar4->opcode == '\x19') {
          piVar1 = &pOVar4->p1;
          ppcVar2 = &pOVar4->p3;
          pOVar4 = pOVar4 + 1;
          iVar3 = iVar3 + -1;
          p->azVar[*piVar1 + -1] = *ppcVar2;
          if (iVar3 == 0) goto LAB_00028c34;
        }
        pOVar4 = pOVar4 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
LAB_00028c34:
    p->okVar = 1;
  }
  return;
}



