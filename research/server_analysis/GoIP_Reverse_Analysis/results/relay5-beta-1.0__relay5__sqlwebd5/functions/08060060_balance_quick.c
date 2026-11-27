/* FUNCTION balance_quick @ 08060060 */

int32_t balance_quick(MemPage *pPage,MemPage *pParent)

{
  ushort uVar1;
  Btree *pBt;
  int32_t iVar2;
  u8 *puVar3;
  Pgno v;
  CellInfo *pInfo;
  int32_t parentIdx;
  int32_t parentSize;
  u8 *pCell;
  int32_t szCell;
  MemPage *pNew;
  Pgno pgnoNew;
  u8 parentCell [64];
  CellInfo info;
  
                    /* Unresolved local var: int32_t rc@[DW_OP_reg0(EAX)]
                       Unresolved local var: Btree * pBt@[DW_OP_reg6(ESI)] */
  uVar1 = pParent->nCell;
  pBt = pPage->pBt;
  iVar2 = allocatePage(pBt,&pNew,&pgnoNew,0,'\0');
  if (iVar2 == 0) {
    pCell = pPage->aOvfl[0].pCell;
    szCell = cellSizePtr(pPage,pCell);
    zeroPage(pNew,(uint)*pPage->aData);
    assemblePage(pNew,1,&pCell,&szCell);
    pPage->nOverflow = '\0';
    pNew->pParent = pParent;
    sqlite3pager_ref(pParent->aData);
    pInfo = &info;
    puVar3 = findCell(pPage,pPage->nCell - 1);
    parseCellPtr(pPage,puVar3,pInfo);
    iVar2 = fillInCell(pParent,parentCell,(void *)0x0,
                       CONCAT44(info.nKey._4_4_,(undefined4)info.nKey),(void *)0x0,0,&parentSize);
    if ((iVar2 == 0) &&
       (iVar2 = insertCell(pParent,(uint)uVar1,parentCell,parentSize,(u8 *)0x0,'\x04'), iVar2 == 0))
    {
      v = pPage->pgno;
      puVar3 = findOverflowCell(pParent,(uint)uVar1);
      put4byte(puVar3,v);
      put4byte(pParent->aData + pParent->hdrOffset + 8,pgnoNew);
      if (pBt->autoVacuum != '\0') {
        iVar2 = ptrmapPut(pBt,pgnoNew,'\x05',pParent->pgno);
        if (iVar2 != 0) {
          return iVar2;
        }
        iVar2 = ptrmapPutOvfl(pNew,0);
        if (iVar2 != 0) {
          return iVar2;
        }
      }
      releasePage(pNew);
      iVar2 = balance(pParent,0);
    }
  }
  return iVar2;
}



