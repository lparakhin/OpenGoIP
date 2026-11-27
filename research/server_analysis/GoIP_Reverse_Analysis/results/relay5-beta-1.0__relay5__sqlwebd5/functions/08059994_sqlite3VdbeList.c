/* FUNCTION sqlite3VdbeList @ 08059994 */

int32_t sqlite3VdbeList(Vdbe *p)

{
  Op *pOp;
  char cVar1;
  sqlite3 *psVar2;
  int iVar3;
  Mem *pMVar4;
  int iVar5;
  int32_t iVar6;
  uint uVar7;
  char *pcVar8;
  undefined4 uVar9;
  
                    /* Unresolved local var: sqlite3 * db@[DW_OP_reg7(EDI)]
                       Unresolved local var: int32_t i@[DW_OP_reg1(ECX)]
                       Unresolved local var: int32_t rc@[DW_OP_reg3(EBX)] */
  psVar2 = p->db;
  if (p->magic == -0x420df25d) {
    if (p->pTos == p->aStack + 4) {
      releaseMemArray(p->aStack,5);
    }
    p->resOnStack = '\0';
    do {
      iVar3 = p->pc;
      p->pc = iVar3 + 1;
      if (p->nOp <= iVar3) goto LAB_080599fa;
    } while ((p->explain == '\x02') && (p->aOp[iVar3].opcode != ','));
    if (iVar3 < p->nOp) {
      uVar7 = psVar2->flags;
      if ((uVar7 & 4) == 0) {
                    /* Unresolved local var: Op * pOp@[DW_OP_reg2(EDX)]
                       Unresolved local var: Mem * pMem@[DW_OP_reg3(EBX)] */
        pOp = p->aOp + iVar3;
        pMVar4 = p->aStack;
        pMVar4->type = '\x01';
        pMVar4->flags = 4;
        *(int *)&pMVar4->i = iVar3;
        *(int *)((int)&pMVar4->i + 4) = iVar3 >> 0x1f;
        pMVar4[1].flags = 0xa2;
        pcVar8 = sqlite3OpcodeNames[pOp->opcode];
        pMVar4[1].z = pcVar8;
        uVar7 = 0xffffffff;
        do {
          if (uVar7 == 0) break;
          uVar7 = uVar7 - 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        pMVar4[1].type = '\x03';
        pMVar4[1].n = ~uVar7 - 1;
        pMVar4[1].enc = '\x01';
        iVar3 = pOp->p1;
        pMVar4[2].type = '\x01';
        *(int *)&pMVar4[2].i = iVar3;
        iVar5 = pOp->p2;
        *(int *)((int)&pMVar4[2].i + 4) = iVar3 >> 0x1f;
        pMVar4[2].flags = 4;
        *(int *)&pMVar4[3].i = iVar5;
        pMVar4[3].flags = 4;
        *(int *)((int)&pMVar4[3].i + 4) = iVar5 >> 0x1f;
        pMVar4[3].type = '\x01';
        pMVar4[4].flags = 0x222;
        pcVar8 = displayP3(pOp,pMVar4[4].zShort,0x20);
        pMVar4[4].z = pcVar8;
        pMVar4[4].type = '\x03';
        pMVar4[4].enc = '\x01';
        p->pTos = pMVar4 + 4;
        p->nResColumn = (uint)p->explain * -2 + 7;
        p->rc = 0;
        p->resOnStack = '\x01';
        iVar6 = 100;
      }
      else {
        uVar7 = uVar7 & 0xfffffffb;
        psVar2->flags = uVar7;
        p->rc = 9;
        uVar9 = 0;
        pcVar8 = sqlite3ErrStr(9);
        iVar6 = 1;
        sqlite3SetString(&p->zErrMsg,pcVar8,uVar9,uVar7);
      }
    }
    else {
LAB_080599fa:
      iVar6 = 0x65;
      p->rc = 0;
    }
  }
  else {
    iVar6 = 0x15;
  }
  return iVar6;
}



