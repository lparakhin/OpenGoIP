/* FUNCTION moveToRightmost @ 0805e838 */

int32_t moveToRightmost(BtCursor *pCur)

{
  u8 uVar1;
  MemPage *pMVar2;
  u32 newPgno;
  int32_t iVar3;
  
                    /* Unresolved local var: Pgno pgno@[DW_OP_reg0(EAX)]
                       Unresolved local var: int32_t rc@[DW_OP_reg0(EAX)]
                       Unresolved local var: MemPage * pPage@[DW_OP_reg3(EBX)] */
  pMVar2 = pCur->pPage;
  uVar1 = pMVar2->leaf;
  while( true ) {
    if (uVar1 != '\0') {
      pCur->idx = pMVar2->nCell - 1;
      (pCur->info).nSize = 0;
      return 0;
    }
    newPgno = get4byte(pMVar2->aData + pMVar2->hdrOffset + 8);
    pCur->idx = (uint)pMVar2->nCell;
    iVar3 = moveToChild(pCur,newPgno);
    if (iVar3 != 0) break;
    pMVar2 = pCur->pPage;
    uVar1 = pMVar2->leaf;
  }
  return iVar3;
}



