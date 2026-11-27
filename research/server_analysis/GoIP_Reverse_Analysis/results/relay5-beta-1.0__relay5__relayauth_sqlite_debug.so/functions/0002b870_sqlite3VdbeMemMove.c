/* FUNCTION sqlite3VdbeMemMove @ 0002b870 */

int sqlite3VdbeMemMove(Mem *pTo,Mem *pFrom)

{
  int iVar1;
  Mem *pMVar2;
  Mem *pMVar3;
  
                    /* Unresolved local var: int rc@[DW_OP_reg0(EAX)] */
  if ((pTo->flags & 0x40) != 0) {
    sqlite3VdbeMemRelease(pTo);
  }
  pMVar2 = pFrom;
  pMVar3 = pTo;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(int *)&pMVar3->i = (int)pMVar2->i;
    pMVar2 = (Mem *)((int)&pMVar2->i + 4);
    pMVar3 = (Mem *)((int)&pMVar3->i + 4);
  }
  if ((pFrom->flags & 0x200) != 0) {
    pTo->z = pTo->zShort;
  }
  pFrom->flags = 1;
  pFrom->xDel = (_func_void_void_ptr *)0x0;
  if ((pTo->flags & 0x100) == 0) {
    return 0;
  }
  iVar1 = sqlite3VdbeMemMakeWriteable(pTo);
  return iVar1;
}



