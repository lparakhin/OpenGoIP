/* FUNCTION resolveP2Values @ 0805939c */

void resolveP2Values(Vdbe *p,int32_t *pMaxFuncArgs,int32_t *pMaxStack)

{
  u8 op;
  int32_t *piVar1;
  bool bVar2;
  bool bVar3;
  int32_t iVar4;
  Op *pOVar5;
  int iVar6;
  int iVar7;
  int32_t hasStatementBegin;
  int32_t doesStatementRollback;
  int32_t *aLabel;
  int32_t nMaxArgs;
  
                    /* Unresolved local var: int32_t i@[DW_OP_reg6(ESI)]
                       Unresolved local var: int32_t nMaxStack@[DW_OP_reg7(EDI)]
                       Unresolved local var: Op * pOp@[DW_OP_reg3(EBX)] */
  iVar7 = p->nOp;
  piVar1 = p->aLabel;
  iVar6 = iVar7 + -1;
  nMaxArgs = 0;
  bVar3 = false;
  bVar2 = false;
  pOVar5 = p->aOp;
  if (-1 < iVar6) {
    do {
                    /* Unresolved local var: u8 opcode@[DW_OP_reg0(EAX)] */
      op = pOVar5->opcode;
      if ((op == '{') || (op == '(')) {
        if (nMaxArgs < pOVar5->p2) {
          nMaxArgs = pOVar5->p2;
        }
      }
      else if (op == '\x1a') {
        if ((pOVar5->p1 == 0x13) && (pOVar5->p2 == 2)) {
LAB_0805949f:
          bVar3 = true;
        }
      }
      else if (op == '\x05') {
        if (pOVar5->p2 != 0) goto LAB_0805949f;
      }
      else if (op == 'f') {
        bVar2 = true;
      }
      iVar4 = opcodeNoPush(op);
      if (iVar4 != 0) {
        iVar7 = iVar7 + -1;
      }
      if (pOVar5->p2 < 0) {
        pOVar5->p2 = piVar1[~pOVar5->p2];
      }
      pOVar5 = pOVar5 + 1;
      iVar6 = iVar6 + -1;
    } while (-1 < iVar6);
  }
  sqlite3FreeX(p->aLabel);
  p->aLabel = (int32_t *)0x0;
  *pMaxFuncArgs = nMaxArgs;
  *pMaxStack = iVar7;
  if ((bVar2) && (!bVar3)) {
    iVar7 = p->nOp + -1;
    pOVar5 = p->aOp;
    if (-1 < iVar7) {
      do {
        if (pOVar5->opcode == 'f') {
          pOVar5->opcode = 'a';
        }
        pOVar5 = pOVar5 + 1;
        iVar7 = iVar7 + -1;
      } while (-1 < iVar7);
    }
  }
  return;
}



