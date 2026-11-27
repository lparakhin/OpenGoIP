/* FUNCTION sqlite3VdbeAddOpList @ 00028f34 */

/* WARNING: Unknown calling convention */

int sqlite3VdbeAddOpList(Vdbe *p,int nOp,VdbeOpList *aOp)

{
  char **ppcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  u8 *puVar5;
  int iVar6;
  int addr;
  
  resizeOpArray(p,nOp + p->nOp);
  iVar2 = sqlite3MallocFailed();
  iVar4 = 0;
  if ((iVar2 == 0) && (iVar4 = p->nOp, 0 < nOp)) {
                    /* Unresolved local var: int i@[DW_OP_reg6(ESI)]
                       Unresolved local var: VdbeOpList * pIn@[DW_OP_reg1(ECX)] */
    iVar2 = iVar4;
    if (0 < nOp) {
      iVar2 = iVar4 * 0x14;
      iVar6 = nOp;
      do {
        while( true ) {
          puVar5 = &p->aOp->opcode + iVar2;
          iVar3 = (int)aOp->p2;
          *puVar5 = aOp->opcode;
          *(int *)(puVar5 + 4) = (int)aOp->p1;
          if (-1 < iVar3) break;
          *(int *)(puVar5 + 8) = (iVar4 - iVar3) + -1;
          *(char **)(puVar5 + 0xc) = aOp->p3;
          ppcVar1 = &aOp->p3;
          iVar2 = iVar2 + 0x14;
          aOp = aOp + 1;
          iVar6 = iVar6 + -1;
          *(uint *)(puVar5 + 0x10) = ~-(uint)(*ppcVar1 == (char *)0x0) & 0xfffffffe;
          if (iVar6 == 0) goto LAB_00028fec;
        }
                    /* Unresolved local var: int p2@[DW_OP_reg0(EAX)]
                       Unresolved local var: VdbeOp * pOut@[DW_OP_reg3(EBX)] */
        *(int *)(puVar5 + 8) = iVar3;
        *(char **)(puVar5 + 0xc) = aOp->p3;
        ppcVar1 = &aOp->p3;
        iVar2 = iVar2 + 0x14;
        aOp = aOp + 1;
        iVar6 = iVar6 + -1;
        *(uint *)(puVar5 + 0x10) = ~-(uint)(*ppcVar1 == (char *)0x0) & 0xfffffffe;
      } while (iVar6 != 0);
LAB_00028fec:
      iVar2 = p->nOp;
    }
    p->nOp = iVar2 + nOp;
  }
  return iVar4;
}



