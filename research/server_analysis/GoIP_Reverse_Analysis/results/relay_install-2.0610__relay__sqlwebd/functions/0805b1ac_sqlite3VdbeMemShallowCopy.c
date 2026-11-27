/* FUNCTION sqlite3VdbeMemShallowCopy @ 0805b1ac */

void sqlite3VdbeMemShallowCopy(Mem *pTo,Mem *pFrom,int32_t srcType)

{
  int iVar1;
  Mem *pMVar2;
  
  pMVar2 = pTo;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(int *)&pMVar2->i = (int)pFrom->i;
    pFrom = (Mem *)((int)&pFrom->i + 4);
    pMVar2 = (Mem *)((int)&pMVar2->i + 4);
  }
  pTo->xDel = (_func_void_void_ptr *)0x0;
  if ((pTo->flags & 0x12) != 0) {
    pTo->flags = pTo->flags & 0xfc3f | (ushort)srcType;
  }
  return;
}



