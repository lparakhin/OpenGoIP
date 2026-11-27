/* FUNCTION resizeOpArray @ 00028d58 */

void __regparm3 resizeOpArray(Vdbe *p,int N)

{
  Op *pOVar1;
  int iVar2;
  uint uVar3;
  
                    /* Unresolved local var: int runMode@[DW_OP_reg0(EAX)] */
  if (p->magic == -0x420df25d) {
    iVar2 = p->nOpAlloc;
  }
  else {
    iVar2 = p->nOpAlloc;
    if (N <= iVar2) {
      return;
    }
    N = N + 100;
  }
  pOVar1 = sqlite3Realloc(p->aOp,N * 0x14);
  if (pOVar1 != (Op *)0x0) {
    p->nOpAlloc = N;
    p->aOp = pOVar1;
    if (iVar2 < N) {
      pOVar1 = pOVar1 + iVar2;
      for (uVar3 = (uint)((N - iVar2) * 0x14) >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(undefined4 *)pOVar1 = 0;
        pOVar1 = (Op *)&pOVar1->p1;
      }
    }
  }
  return;
}



