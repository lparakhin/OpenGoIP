/* FUNCTION sqlite3VdbeMakeReady @ 00029694 */

/* WARNING: Unknown calling convention */

void sqlite3VdbeMakeReady(Vdbe *p,int nVar,int nMem,int nCursor,int isExplain)

{
  Mem *pMVar1;
  char *pcVar2;
  byte bVar3;
  int *piVar4;
  bool bVar5;
  bool bVar6;
  Mem *pMVar7;
  int iVar8;
  u16 *puVar9;
  uint uVar10;
  Op *pOVar11;
  int iVar12;
  int hasStatementBegin;
  int doesStatementRollback;
  int *aLabel;
  int nMaxStack;
  int nMaxArgs;
  int nStack;
  int nArg;
  
                    /* Unresolved local var: int n@[DW_OP_reg1(ECX)] */
  pMVar7 = p->aStack;
  if (pMVar7 != (Mem *)0x0) {
    nMem = p->nMem;
    goto joined_r0x000298db;
  }
                    /* Unresolved local var: int i@[DW_OP_reg7(EDI)]
                       Unresolved local var: Op * pOp@[DW_OP_reg6(ESI)] */
  nStack = p->nOp;
  p->magic = -0x420df25d;
  piVar4 = p->aLabel;
  nMaxArgs = 0;
  bVar6 = false;
  bVar5 = false;
  pOVar11 = p->aOp;
  iVar8 = nStack;
  while (iVar8 = iVar8 + -1, -1 < iVar8) {
                    /* Unresolved local var: u8 opcode@[DW_OP_reg2(EDX)] */
    bVar3 = pOVar11->opcode;
    if (((bVar3 == 0x14) || (bVar3 == 0x66)) || (bVar3 == 0x82)) {
      uVar10 = pOVar11->p2;
      if (nMaxArgs < (int)uVar10) {
        nMaxArgs = uVar10;
      }
    }
    else {
      if (bVar3 == 0x25) {
        if (pOVar11->p1 == 0x13) {
          uVar10 = pOVar11->p2;
          if (uVar10 == 2) {
            bVar6 = true;
          }
          goto LAB_0002971c;
        }
      }
      else if (bVar3 == 0x29) {
        bVar5 = true;
      }
      else {
                    /* Unresolved local var: int n@[DW_OP_reg0(EAX)] */
        if ((bVar3 == 0x6b) && (nMaxArgs < pOVar11[-2].p1)) {
          nMaxArgs = pOVar11[-2].p1;
        }
      }
      uVar10 = pOVar11->p2;
    }
LAB_0002971c:
    nStack = nStack + -1 +
             (uint)((1 << (bVar3 & 0x1f) & *(uint *)(masks_1 + (uint)(bVar3 >> 5) * 4)) == 0);
    if ((int)uVar10 < 0) {
      pOVar11->p2 = piVar4[~uVar10];
    }
    pOVar11 = pOVar11 + 1;
  }
  sqlite3FreeX(p->aLabel);
  p->aLabel = (int *)0x0;
  if ((!bVar5) || (bVar6)) {
LAB_00029785:
    iVar8 = p->nOp;
  }
  else {
    iVar8 = p->nOp;
    iVar12 = iVar8 + -1;
    pOVar11 = p->aOp;
    if (-1 < iVar12) {
      do {
        if (pOVar11->opcode == ')') {
          pOVar11->opcode = '\x15';
        }
        pOVar11 = pOVar11 + 1;
        iVar12 = iVar12 + -1;
      } while (-1 < iVar12);
      goto LAB_00029785;
    }
  }
  resizeOpArray(p,iVar8);
  if (isExplain != 0) {
    nStack = 10;
  }
  pMVar7 = sqlite3Malloc((nMem * 0x10 + nVar * 0x11 + nStack * 0x10 + nMaxArgs + nCursor) * 4,1);
  p->aStack = pMVar7;
  iVar8 = sqlite3MallocFailed();
  if (iVar8 == 0) {
    pMVar7 = p->aStack;
    p->aMem = pMVar7 + nStack;
    p->nMem = nMem;
    pMVar1 = pMVar7 + nStack + nMem;
    p->nVar = nVar;
    p->aVar = pMVar1;
    p->okVar = 0;
    p->apArg = (Mem **)(pMVar1 + nVar);
    pcVar2 = pMVar1[nVar].zShort + nMaxArgs * 4 + -0x20;
    p->azVar = (char **)pcVar2;
    iVar8 = 0;
    p->apCsr = (Cursor **)(pcVar2 + nVar * 4);
    p->nCursor = nCursor;
    if (0 < nVar) {
      puVar9 = &pMVar1->flags;
      do {
        iVar8 = iVar8 + 1;
        *puVar9 = 1;
        puVar9 = puVar9 + 0x20;
      } while (iVar8 < nVar);
    }
  }
  else {
    pMVar7 = p->aStack;
    nMem = p->nMem;
  }
joined_r0x000298db:
  if (0 < nMem) {
    puVar9 = &p->aMem->flags;
    do {
      *puVar9 = 1;
      puVar9 = puVar9 + 0x20;
      nMem = nMem + -1;
    } while (nMem != 0);
  }
  p->pTos = pMVar7 + -1;
  p->pc = -1;
  p->rc = 0;
  p->uniqueCnt = 0;
  p->returnDepth = 0;
  p->errorAction = 2;
  p->popStack = 0;
  p->explain = p->explain | (byte)isExplain;
  p->magic = -0x420df25d;
  p->nChange = 0;
  p->cacheCtr = 1;
  p->minWriteFileFormat = 0xff;
  return;
}



