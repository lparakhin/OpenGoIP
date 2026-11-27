/* FUNCTION sqlite3VdbeChangeP3 @ 000291b8 */

void sqlite3VdbeChangeP3(Vdbe *p,int addr,char *zP3,int n)

{
  size_t __n;
  char cVar1;
  Op *pOVar2;
  size_t __n_00;
  void *__src;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  int nByte;
  
                    /* Unresolved local var: Op * pOp@[DW_OP_reg6(ESI)] */
  if (((p == (Vdbe *)0x0) || (p->aOp == (Op *)0x0)) || (iVar4 = sqlite3MallocFailed(), iVar4 != 0))
  {
    if (n == -6) {
      return;
    }
    freeP3(n,zP3);
    return;
  }
  if (addr < 0) {
    iVar4 = p->nOp;
LAB_0002928e:
    addr = iVar4 + -1;
    if (addr < 0) {
      return;
    }
  }
  else {
    iVar4 = p->nOp;
    if (iVar4 <= addr) goto LAB_0002928e;
  }
  pOVar2 = p->aOp;
  freeP3(pOVar2[addr].p3type,pOVar2[addr].p3);
  if (zP3 == (char *)0x0) {
    pOVar2[addr].p3 = (char *)0x0;
LAB_00029282:
                    /* Unresolved local var: KeyInfo * pKeyInfo@[DW_OP_reg3(EBX)]
                       Unresolved local var: int nField@[DW_OP_reg7(EDI)] */
    pOVar2[addr].p3type = 0;
  }
  else {
    if (n == -6) {
      __n_00 = *(size_t *)(zP3 + 4);
      __n = __n_00 * 5 + 0xc;
      pOVar2[addr].p3 = (char *)0x0;
      pcVar3 = sqlite3MallocRaw(__n,1);
      pOVar2[addr].p3 = pcVar3;
      if (pcVar3 == (char *)0x0) goto LAB_00029282;
                    /* Unresolved local var: uchar * aSortOrder@[DW_OP_reg2(EDX)] */
      memcpy(pcVar3,zP3,__n);
      __src = *(void **)(pcVar3 + 8);
      if (__src != (void *)0x0) {
        *(char **)(pcVar3 + 8) = pcVar3 + __n_00 * 4 + 0xc;
        memcpy(pcVar3 + __n_00 * 4 + 0xc,__src,__n_00);
      }
    }
    else {
      if (n != -9) {
        if (n < 0) {
          pOVar2[addr].p3 = zP3;
          pOVar2[addr].p3type = n;
          return;
        }
        pOVar2[addr].p3 = (char *)0x0;
        if (n == 0) {
          uVar5 = 0xffffffff;
          pcVar3 = zP3;
          do {
            if (uVar5 == 0) break;
            uVar5 = uVar5 - 1;
            cVar1 = *pcVar3;
            pcVar3 = pcVar3 + 1;
          } while (cVar1 != '\0');
          n = ~uVar5 - 1;
        }
        pcVar3 = sqlite3StrNDup(zP3,n);
        pOVar2[addr].p3 = pcVar3;
        pOVar2[addr].p3type = -1;
        return;
      }
      pOVar2[addr].p3 = zP3;
    }
    pOVar2[addr].p3type = -6;
  }
  return;
}



