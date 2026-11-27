/* FUNCTION resizeOpArray @ 08058d08 */

void resizeOpArray(Vdbe *p,int32_t N)

{
  Op *pOVar1;
  int iVar2;
  bool bVar3;
  
                    /* Unresolved local var: int32_t runMode@[DW_OP_reg0(EAX)] */
  bVar3 = p->magic == -0x420df25d;
  if (bVar3) {
    iVar2 = p->nOpAlloc;
  }
  else {
    iVar2 = p->nOpAlloc;
    if (N <= iVar2) {
      return;
    }
  }
                    /* Unresolved local var: VdbeOp * pNew@[DW_OP_reg0(EAX)]
                       Unresolved local var: int32_t nNew@[DW_OP_reg3(EBX)]
                       Unresolved local var: int32_t oldSize@[???] */
  if (!bVar3) {
    N = N + 100;
  }
  pOVar1 = sqlite3Realloc(p->aOp,N * 0x14);
  if (pOVar1 != (Op *)0x0) {
    p->nOpAlloc = N;
    p->aOp = pOVar1;
    if (iVar2 < N) {
                    /* Unresolved local var: void * __s@[DW_OP_reg2(EDX)] */
      memset(pOVar1 + iVar2,0,(N - iVar2) * 0x14);
    }
  }
  return;
}



