/* FUNCTION Cleanup @ 00029b4c */

void __regparm3 Cleanup(Vdbe *p)

{
  Mem *p_00;
  Context *pCVar1;
  int iVar2;
  int iVar3;
  
                    /* Unresolved local var: int i@[DW_OP_reg7(EDI)] */
  p_00 = p->aStack;
  if (p_00 != (Mem *)0x0) {
    releaseMemArray(p_00,((int)p->pTos - (int)p_00 >> 6) + 1);
    p->pTos = p->aStack + -1;
  }
  closeAllCursors(p);
  releaseMemArray(p->aMem,p->nMem);
  sqlite3VdbeFifoClear(&p->sFifo);
  pCVar1 = p->contextStack;
  if (pCVar1 != (Context *)0x0) {
    iVar3 = 0;
    iVar2 = 0;
    if (p->contextStackTop < 1) {
      sqlite3FreeX(p->contextStack);
    }
    else {
      while( true ) {
        iVar3 = iVar3 + 1;
        sqlite3VdbeFifoClear((Fifo *)((int)&(pCVar1->sFifo).nEntry + iVar2));
        iVar2 = iVar2 + 0x18;
        if (p->contextStackTop <= iVar3) break;
        pCVar1 = p->contextStack;
      }
      sqlite3FreeX(p->contextStack);
    }
  }
  p->contextStack = (Context *)0x0;
  p->contextStackDepth = 0;
  p->contextStackTop = 0;
  sqlite3FreeX(p->zErrMsg);
  p->zErrMsg = (char *)0x0;
  return;
}



