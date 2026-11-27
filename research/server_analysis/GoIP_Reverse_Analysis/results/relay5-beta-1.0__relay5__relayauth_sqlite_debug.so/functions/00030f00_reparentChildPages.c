/* FUNCTION reparentChildPages @ 00030f00 */

int __regparm3 reparentChildPages(MemPage *pPage)

{
  BtShared *pBt_00;
  u32 uVar1;
  int iVar2;
  u8 *p;
  u16 uVar3;
  int iCell;
  u8 local_19;
  int rc;
  BtShared *pBt;
  
                    /* Unresolved local var: int i@[DW_OP_reg7(EDI)] */
  pBt_00 = pPage->pBt;
  rc = 0;
  iVar2 = 0;
  if (pPage->leaf == '\0') {
    uVar3 = pPage->nCell;
    local_19 = '\0';
    iVar2 = 0;
    if (uVar3 == 0) {
      uVar1 = get4byte(pPage->aData + pPage->hdrOffset + 8);
      rc = reparentPage(pBt_00,uVar1,pPage,0);
      pPage->idxShift = '\0';
    }
    else {
      do {
        while( true ) {
          iCell = iVar2;
          p = findCell(pPage,iCell);
          if (local_19 == '\0') break;
          iVar2 = iCell + 1;
          if ((int)(uint)uVar3 <= iCell + 1) goto LAB_00030faf;
        }
                    /* Unresolved local var: u8 * pCell@[???] */
        uVar1 = get4byte(p);
        rc = reparentPage(pBt_00,uVar1,pPage,iCell);
        if (rc != 0) goto LAB_00030f5c;
        local_19 = pPage->leaf;
        uVar3 = pPage->nCell;
        iVar2 = iCell + 1;
      } while (iCell + 1 < (int)(uint)uVar3);
LAB_00030faf:
      if (local_19 == '\0') {
        uVar1 = get4byte(pPage->aData + pPage->hdrOffset + 8);
        rc = reparentPage(pBt_00,uVar1,pPage,iCell + 1);
        pPage->idxShift = '\0';
      }
    }
LAB_00030f5c:
    iVar2 = rc;
  }
  return iVar2;
}



