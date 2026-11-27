/* FUNCTION moveToLeftmost @ 0805ecdc */

int32_t moveToLeftmost(BtCursor *pCur)

{
  u8 uVar1;
  MemPage *pPage;
  u8 *p;
  u32 newPgno;
  int32_t iVar2;
  
                    /* Unresolved local var: Pgno pgno@[DW_OP_reg0(EAX)]
                       Unresolved local var: int32_t rc@[DW_OP_reg0(EAX)]
                       Unresolved local var: MemPage * pPage@[DW_OP_reg0(EAX)] */
  pPage = pCur->pPage;
  uVar1 = pPage->leaf;
  while( true ) {
    if (uVar1 != '\0') {
      return 0;
    }
    p = findCell(pPage,pCur->idx);
    newPgno = get4byte(p);
    iVar2 = moveToChild(pCur,newPgno);
    if (iVar2 != 0) break;
    pPage = pCur->pPage;
    uVar1 = pPage->leaf;
  }
  return iVar2;
}



