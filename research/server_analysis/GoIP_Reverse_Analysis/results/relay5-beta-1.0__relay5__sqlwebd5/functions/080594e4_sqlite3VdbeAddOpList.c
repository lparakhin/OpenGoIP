/* FUNCTION sqlite3VdbeAddOpList @ 080594e4 */

/* WARNING: Unknown calling convention */

int32_t sqlite3VdbeAddOpList(Vdbe *p,int32_t nOp,VdbeOpList *aOp)

{
  char **ppcVar1;
  int iVar2;
  int iVar3;
  u8 *puVar4;
  int32_t iVar5;
  int iVar6;
  int32_t addr;
  
  resizeOpArray(p,nOp + p->nOp);
  if (sqlite3_malloc_failed == 0) {
    iVar2 = p->nOp;
    if (0 < nOp) {
                    /* Unresolved local var: int32_t i@[DW_OP_reg6(ESI)]
                       Unresolved local var: VdbeOpList * pIn@[DW_OP_reg1(ECX)] */
      iVar6 = iVar2;
      if (0 < nOp) {
        iVar6 = iVar2 * 0x14;
        iVar5 = nOp;
        do {
                    /* Unresolved local var: int32_t p2@[DW_OP_reg0(EAX)]
                       Unresolved local var: VdbeOp * pOut@[DW_OP_reg3(EBX)] */
          puVar4 = &p->aOp->opcode + iVar6;
          iVar3 = (int)aOp->p2;
          *puVar4 = aOp->opcode;
          *(int *)(puVar4 + 4) = (int)aOp->p1;
          if (iVar3 < 0) {
            iVar3 = (iVar2 - iVar3) + -1;
          }
          *(int *)(puVar4 + 8) = iVar3;
          *(char **)(puVar4 + 0xc) = aOp->p3;
          ppcVar1 = &aOp->p3;
          iVar6 = iVar6 + 0x14;
          aOp = aOp + 1;
          iVar5 = iVar5 + -1;
          *(uint *)(puVar4 + 0x10) = (uint)(*ppcVar1 == (char *)0x0) * 2 + -2;
        } while (iVar5 != 0);
        iVar6 = p->nOp;
      }
      p->nOp = iVar6 + nOp;
    }
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}



