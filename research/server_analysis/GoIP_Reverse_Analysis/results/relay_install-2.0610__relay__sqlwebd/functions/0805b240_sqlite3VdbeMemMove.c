/* FUNCTION sqlite3VdbeMemMove @ 0805b240 */

int32_t sqlite3VdbeMemMove(Mem *pTo,Mem *pFrom)

{
  int32_t iVar1;
  int iVar2;
  Mem *pMVar3;
  Mem *pMVar4;
  
                    /* Unresolved local var: int32_t rc@[DW_OP_reg0(EAX)] */
  if ((pTo->flags & 0x40) != 0) {
    sqlite3VdbeMemRelease(pTo);
  }
  pMVar3 = pFrom;
  pMVar4 = pTo;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(int *)&pMVar4->i = (int)pMVar3->i;
    pMVar3 = (Mem *)((int)&pMVar3->i + 4);
    pMVar4 = (Mem *)((int)&pMVar4->i + 4);
  }
  if ((pFrom->flags & 0x200) != 0) {
    pTo->z = pTo->zShort;
  }
  pFrom->flags = 1;
  pFrom->xDel = (_func_void_void_ptr *)0x0;
  if ((pTo->flags & 0x100) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = sqlite3VdbeMemMakeWriteable(pTo);
  }
  return iVar1;
}



