/* FUNCTION setChildPtrmaps @ 0805deb8 */

int32_t setChildPtrmaps(MemPage *pPage)

{
  u8 uVar1;
  ushort uVar2;
  Btree *pBt_00;
  Pgno parent;
  u32 uVar3;
  u8 *pCell;
  int32_t iVar4;
  Pgno pgno;
  int32_t isInitOrig;
  Btree *pBt;
  int32_t nCell;
  int32_t i;
  
                    /* Unresolved local var: int32_t rc@[DW_OP_reg6(ESI)] */
  pBt_00 = pPage->pBt;
  uVar1 = pPage->isInit;
  parent = pPage->pgno;
  iVar4 = 0;
  initPage(pPage,(MemPage *)0x0);
  uVar2 = pPage->nCell;
  i = 0;
  if (uVar2 != 0) {
    do {
                    /* Unresolved local var: u8 * pCell@[DW_OP_reg3(EBX)] */
      pCell = findCell(pPage,i);
      iVar4 = ptrmapPutOvflPtr(pPage,pCell);
      if (iVar4 != 0) goto LAB_0805defb;
      if (pPage->leaf == '\0') {
                    /* Unresolved local var: Pgno childPgno@[DW_OP_reg0(EAX)] */
        uVar3 = get4byte(pCell);
        iVar4 = ptrmapPut(pBt_00,uVar3,'\x05',parent);
        if (iVar4 != 0) goto LAB_0805defb;
      }
      i = i + 1;
    } while (i < (int)(uint)uVar2);
  }
  if (pPage->leaf == '\0') {
                    /* Unresolved local var: Pgno childPgno@[DW_OP_reg0(EAX)] */
    uVar3 = get4byte(pPage->aData + pPage->hdrOffset + 8);
    iVar4 = ptrmapPut(pBt_00,uVar3,'\x05',parent);
  }
LAB_0805defb:
  pPage->isInit = uVar1;
  return iVar4;
}



