/* FUNCTION sqlite3VdbeMemFinalize @ 0002b3fc */

int sqlite3VdbeMemFinalize(Mem *pMem,FuncDef *pFunc)

{
  char *pcVar1;
  char *p;
  int iVar2;
  Mem *pMVar3;
  Mem *pMVar4;
  int rc;
  sqlite3_context ctx;
  
  if ((pFunc != (FuncDef *)0x0) && (pFunc->xFinalize != (_func_void_sqlite3_context_ptr *)0x0)) {
    pcVar1 = pMem->zShort;
    ctx.pFunc = pFunc;
    ctx.s.flags = 1;
    ctx.pMem = pMem;
    ctx.isError = '\0';
    ctx.s.z = pcVar1;
    (*pFunc->xFinalize)(&ctx);
    p = pMem->z;
    if ((p != (char *)0x0) && (p != pcVar1)) {
      sqlite3FreeX(p);
    }
    pMVar3 = &ctx.s;
    pMVar4 = pMem;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *(int *)&pMVar4->i = (int)pMVar3->i;
      pMVar3 = (Mem *)((int)&pMVar3->i + 4);
      pMVar4 = (Mem *)((int)&pMVar4->i + 4);
    }
    if ((pMem->flags & 0x200) != 0) {
      pMem->z = pcVar1;
    }
    if (ctx.isError != '\0') {
      return 1;
    }
  }
  return 0;
}



