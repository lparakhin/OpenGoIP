/* FUNCTION sqlite3BtreeMoveto @ 0002f858 */

/* WARNING: Removing unreachable block (ram,0x0002f94b) */
/* WARNING: Unknown calling convention */

int sqlite3BtreeMoveto(BtCursor *pCur,void *pKey,i64 nKey,int *pRes)

{
  int iVar1;
  u8 *puVar2;
  void *pBuf;
  int iVar3;
  u32 newPgno;
  uchar *puVar4;
  byte *p;
  MemPage *pPage;
  void *pCellKey;
  int upr;
  int lwr;
  int tryRightmost;
  int available;
  i64 nCellKey;
  u32 dummy;
  
                    /* Unresolved local var: int rc@[DW_OP_reg3(EBX)] */
  iVar1 = moveToRoot(pCur);
  if (iVar1 != 0) {
    return iVar1;
  }
  pPage = pCur->pPage;
  tryRightmost = (int)pPage->intKey;
  if (pCur->eState == '\0') {
    *pRes = -1;
    return 0;
  }
  do {
                    /* Unresolved local var: Pgno chldPg@[DW_OP_reg0(EAX)]
                       Unresolved local var: MemPage * pPage@[???]
                       Unresolved local var: int c@[DW_OP_reg6(ESI)] */
    upr = pPage->nCell - 1;
    lwr = 0;
    iVar1 = -1;
    if ((pPage->intKey == '\0') && (pKey == (void *)0x0)) {
      return 0xb;
    }
    if (-1 < upr) {
      do {
        iVar1 = (lwr + upr) / 2;
        pCur->idx = iVar1;
        (pCur->info).nSize = 0;
        if (pPage->intKey == '\0') {
          puVar4 = fetchPayload(pCur,&available,0);
          nCellKey._4_4_ = *(int *)((int)&(pCur->info).nKey + 4);
          nCellKey._0_4_ = (uint)(pCur->info).nKey;
          if ((available >> 0x1f < nCellKey._4_4_) ||
             ((available >> 0x1f <= nCellKey._4_4_ && ((uint)available < (uint)nCellKey)))) {
            pBuf = sqlite3MallocRaw((uint)nCellKey,1);
            if (pBuf == (void *)0x0) {
              return 7;
            }
            iVar3 = sqlite3BtreeKey(pCur,0,(uint)nCellKey,pBuf);
            iVar1 = (*pCur->xCompare)(pCur->pArg,(uint)nCellKey,pBuf,(uint)nKey,pKey);
            sqlite3FreeX(pBuf);
            if (iVar3 != 0) {
              return iVar3;
            }
          }
          else {
            iVar1 = (*pCur->xCompare)(pCur->pArg,(uint)nCellKey,puVar4,(uint)nKey,pKey);
          }
          if (iVar1 == 0) {
LAB_0002faf1:
            if ((pPage->leafData == '\0') || (pPage->leaf != '\0')) {
              if (pRes == (int *)0x0) {
                return 0;
              }
              *pRes = 0;
              return 0;
            }
            lwr = pCur->idx;
            goto LAB_0002f9f7;
          }
          if (iVar1 < 0) goto LAB_0002f9d5;
LAB_0002f960:
          upr = pCur->idx + -1;
        }
        else {
                    /* Unresolved local var: u8 * pCell@[DW_OP_reg3(EBX)] */
          if (tryRightmost != 0) {
            pCur->idx = upr;
            iVar1 = upr;
          }
          puVar2 = findCell(pPage,iVar1);
          p = puVar2 + pPage->childPtrSize;
          if (pPage->hasData != '\0') {
            dummy = (u32)*p;
            if (dummy < 0x80) {
              p = p + 1;
            }
            else {
              iVar1 = sqlite3GetVarint32(p,&dummy);
              p = p + iVar1;
            }
          }
          sqlite3GetVarint(p,(u64 *)&nCellKey);
          if (nKey._4_4_ < nCellKey._4_4_) {
LAB_0002f954:
            iVar1 = 1;
            tryRightmost = 0;
            goto LAB_0002f960;
          }
          if ((nKey._4_4_ <= nCellKey._4_4_) && ((uint)nKey <= (uint)nCellKey)) {
            if (CONCAT44(nCellKey._4_4_,(uint)nCellKey) <= nKey) {
              iVar1 = 0;
              goto LAB_0002faf1;
            }
            goto LAB_0002f954;
          }
          iVar1 = -1;
LAB_0002f9d5:
          lwr = pCur->idx + 1;
        }
      } while (lwr <= upr);
    }
    if (pPage->leaf != '\0') {
LAB_0002fb0b:
      if (pRes == (int *)0x0) {
        return 0;
      }
      *pRes = iVar1;
      return 0;
    }
LAB_0002f9f7:
    if (lwr < (int)(uint)pPage->nCell) {
      puVar2 = findCell(pPage,lwr);
      newPgno = get4byte(puVar2);
    }
    else {
      newPgno = get4byte(pPage->aData + pPage->hdrOffset + 8);
    }
    if (newPgno == 0) goto LAB_0002fb0b;
    pCur->idx = lwr;
    (pCur->info).nSize = 0;
    iVar1 = moveToChild(pCur,newPgno);
    if (iVar1 != 0) {
      return iVar1;
    }
    pPage = pCur->pPage;
  } while( true );
}



