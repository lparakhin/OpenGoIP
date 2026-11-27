/* FUNCTION sqlite3BtreeMoveto @ 0805e920 */

/* WARNING: Removing unreachable block (ram,0x0805ead3) */

int32_t sqlite3BtreeMoveto(BtCursor *pCur,void *pKey,i64 nKey,int32_t *pRes)

{
  MemPage *pPage_00;
  int32_t iVar1;
  u32 newPgno;
  uchar *puVar2;
  void *pBuf;
  int32_t iVar3;
  u8 uVar4;
  void *pCellKey;
  MemPage *pPage;
  int32_t upr;
  int32_t lwr;
  i64 nKey_local;
  int32_t available;
  i64 nCellKey;
  
                    /* Unresolved local var: int32_t rc@[DW_OP_reg3(EBX)] */
  iVar1 = moveToRoot(pCur);
  if (iVar1 == 0) {
    if (pCur->isValid == '\0') {
      *pRes = -1;
LAB_0805e954:
                    /* Unresolved local var: Pgno chldPg@[DW_OP_reg0(EAX)]
                       Unresolved local var: int32_t c@[DW_OP_reg6(ESI)] */
      iVar1 = 0;
    }
    else {
      do {
        pPage_00 = pCur->pPage;
        upr = pPage_00->nCell - 1;
        lwr = 0;
        iVar1 = -1;
        if ((pPage_00->intKey == '\0') && (pKey == (void *)0x0)) {
          return 0xb;
        }
        if (-1 < upr) {
          do {
            pCur->idx = (lwr + upr) / 2;
            (pCur->info).nSize = 0;
            sqlite3BtreeKeySize(pCur,&nCellKey);
            if (pPage_00->intKey == '\0') {
              puVar2 = fetchPayload(pCur,&available,0);
              if ((available >> 0x1f < nCellKey._4_4_) ||
                 ((available >> 0x1f <= nCellKey._4_4_ && ((uint)available < (uint)nCellKey)))) {
                pBuf = sqlite3MallocRaw((uint)nCellKey);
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
                iVar1 = (*pCur->xCompare)(pCur->pArg,(uint)nCellKey,puVar2,(uint)nKey,pKey);
              }
            }
            else if (nKey._4_4_ < nCellKey._4_4_) {
LAB_0805ead8:
              iVar1 = 1;
            }
            else if ((nCellKey._4_4_ < nKey._4_4_) || ((uint)nCellKey < (uint)nKey)) {
              iVar1 = -1;
            }
            else {
              if (nKey < CONCAT44(nCellKey._4_4_,(uint)nCellKey)) goto LAB_0805ead8;
              iVar1 = 0;
            }
            if (iVar1 == 0) {
              if ((pPage_00->leafData == '\0') || (pPage_00->leaf != '\0')) {
                if (pRes != (int32_t *)0x0) {
                  *pRes = 0;
                }
                goto LAB_0805e954;
              }
              lwr = pCur->idx;
              uVar4 = '\0';
              goto LAB_0805ea11;
            }
            if (iVar1 < 0) {
              lwr = pCur->idx + 1;
            }
            else {
              upr = pCur->idx + -1;
            }
          } while (lwr <= upr);
        }
        uVar4 = pPage_00->leaf;
LAB_0805ea11:
        newPgno = 0;
        if (uVar4 == '\0') {
          if (lwr < (int)(uint)pPage_00->nCell) {
            puVar2 = findCell(pPage_00,lwr);
          }
          else {
            puVar2 = pPage_00->aData + pPage_00->hdrOffset + 8;
          }
          newPgno = get4byte(puVar2);
        }
        if (newPgno == 0) {
          if (pRes != (int32_t *)0x0) {
            *pRes = iVar1;
          }
          goto LAB_0805e954;
        }
        pCur->idx = lwr;
        (pCur->info).nSize = 0;
        iVar1 = moveToChild(pCur,newPgno);
      } while (iVar1 == 0);
    }
  }
  return iVar1;
}



