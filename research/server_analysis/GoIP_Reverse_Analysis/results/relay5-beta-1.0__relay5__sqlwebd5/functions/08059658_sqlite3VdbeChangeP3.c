/* FUNCTION sqlite3VdbeChangeP3 @ 08059658 */

void sqlite3VdbeChangeP3(Vdbe *p,int32_t addr,char *zP3,int32_t n)

{
  size_t __n;
  char cVar1;
  Op *pOVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  
                    /* Unresolved local var: Op * pOp@[DW_OP_reg6(ESI)] */
  if ((p == (Vdbe *)0x0) || (pOVar2 = p->aOp, pOVar2 == (Op *)0x0)) {
    freeP3(n,zP3);
    return;
  }
  if (addr < 0) {
    iVar3 = p->nOp;
  }
  else {
    iVar3 = p->nOp;
    if (addr < iVar3) goto LAB_08059697;
  }
  addr = iVar3 + -1;
  if (addr < 0) {
    return;
  }
LAB_08059697:
  freeP3(pOVar2[addr].p3type,pOVar2[addr].p3);
  pOVar2[addr].p3 = (char *)0x0;
  if (zP3 != (char *)0x0) {
    if (n != -6) {
      if (n == -9) {
        pOVar2[addr].p3 = zP3;
        pOVar2[addr].p3type = -6;
        return;
      }
      if (n < 0) {
        pOVar2[addr].p3 = zP3;
        pOVar2[addr].p3type = n;
        return;
      }
      if (n == 0) {
        uVar5 = 0xffffffff;
        pcVar4 = zP3;
        do {
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          cVar1 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        n = ~uVar5 - 1;
      }
      pcVar4 = sqlite3StrNDup(zP3,n);
      pOVar2[addr].p3 = pcVar4;
      pOVar2[addr].p3type = -1;
      return;
    }
                    /* Unresolved local var: KeyInfo * pKeyInfo@[DW_OP_reg0(EAX)]
                       Unresolved local var: int32_t nField@[DW_OP_reg0(EAX)]
                       Unresolved local var: int32_t nByte@[DW_OP_reg3(EBX)] */
    __n = *(int *)(zP3 + 4) * 4 + 0xc;
    pcVar4 = sqlite3MallocRaw(__n);
    pOVar2[addr].p3 = pcVar4;
    if (pcVar4 != (char *)0x0) {
      memcpy(pcVar4,zP3,__n);
      pOVar2[addr].p3type = -6;
      return;
    }
  }
  pOVar2[addr].p3type = 0;
  return;
}



