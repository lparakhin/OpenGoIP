/* FUNCTION sqlite3VdbeMakeReady @ 08059b34 */

void sqlite3VdbeMakeReady(Vdbe *p,int32_t nVar,int32_t nMem,int32_t nCursor,int32_t isExplain)

{
  Mem *pMVar1;
  char *pcVar2;
  Mem *pMVar3;
  u16 *puVar4;
  int iVar5;
  int32_t nArg;
  int32_t nStack;
  
                    /* Unresolved local var: int32_t n@[DW_OP_reg1(ECX)] */
  pMVar3 = p->aStack;
  p->magic = -0x420df25d;
  if (pMVar3 == (Mem *)0x0) {
    resolveP2Values(p,&nArg,&nStack);
    resizeOpArray(p,p->nOp);
    iVar5 = 10;
    if (isExplain == 0) {
      iVar5 = nStack;
    }
    nStack = iVar5;
    pMVar3 = sqlite3Malloc((nMem * 0x10 + iVar5 * 0x10 + nVar * 0x11 + nArg + nCursor) * 4);
    p->aStack = pMVar3;
    if (sqlite3_malloc_failed == 0) {
      p->nMem = nMem;
      pMVar1 = pMVar3 + nStack + nMem;
      p->aMem = pMVar3 + nStack;
      p->nVar = nVar;
      pcVar2 = pMVar1[nVar].zShort + nArg * 4 + -0x20;
      p->apArg = (Mem **)(pMVar1 + nVar);
      p->azVar = (char **)pcVar2;
      iVar5 = 0;
      p->apCsr = (Cursor **)(pcVar2 + nVar * 4);
      p->nCursor = nCursor;
      p->aVar = pMVar1;
      p->okVar = 0;
      if (nVar < 1) goto LAB_08059b51;
      puVar4 = &pMVar1->flags;
      do {
        iVar5 = iVar5 + 1;
        *puVar4 = 1;
        puVar4 = puVar4 + 0x20;
      } while (iVar5 < nVar);
    }
    pMVar3 = p->aStack;
  }
LAB_08059b51:
  iVar5 = p->nMem;
  if (0 < iVar5) {
    puVar4 = &p->aMem->flags;
    do {
      *puVar4 = 1;
      puVar4 = puVar4 + 0x20;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  p->pTos = pMVar3 + -1;
  p->pc = -1;
  p->rc = 0;
  p->uniqueCnt = 0;
  p->returnDepth = 0;
  p->errorAction = 2;
  p->popStack = 0;
  p->explain = p->explain | (byte)isExplain;
  p->magic = -0x420df25d;
  p->nChange = 0;
  return;
}



