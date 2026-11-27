/* FUNCTION getPayload @ 0805e918 */

int32_t getPayload(BtCursor *pCur,int32_t offset,int32_t amt,uchar *pBuf,int32_t skipKey)

{
  Btree *pBVar1;
  MemPage *pMVar2;
  int32_t iVar3;
  uint uVar4;
  int iVar5;
  Pgno pgno;
  int iVar6;
  size_t sVar7;
  int32_t ovflSize;
  Btree *pBt;
  uchar *aPayload;
  
                    /* Unresolved local var: Pgno nextPage@[DW_OP_reg7(EDI)]
                       Unresolved local var: int32_t rc@[DW_OP_reg0(EAX)]
                       Unresolved local var: MemPage * pPage@[DW_OP_reg3(EBX)]
                       Unresolved local var: u32 nKey@[DW_OP_reg2(EDX)] */
  pBVar1 = pCur->pBt;
  pMVar2 = pCur->pPage;
  getCellInfo(pCur);
  aPayload = (pCur->info).pCell + (pCur->info).nHeader;
  if (pMVar2->intKey == '\0') {
    iVar6 = (int)(pCur->info).nKey;
  }
  else {
    iVar6 = 0;
  }
  if (skipKey != 0) {
    offset = offset + iVar6;
  }
  iVar3 = 1;
  if ((uint)(amt + offset) <= iVar6 + (pCur->info).nData) {
    uVar4 = (uint)(pCur->info).nLocal;
    if (offset < (int)uVar4) {
                    /* Unresolved local var: int32_t a@[DW_OP_reg3(EBX)] */
      sVar7 = amt;
      if ((int)uVar4 < amt + offset) {
        sVar7 = uVar4 - offset;
      }
      memcpy(pBuf,aPayload + offset,sVar7);
      if (sVar7 == amt) {
        return 0;
      }
      iVar6 = 0;
      pBuf = pBuf + sVar7;
      amt = amt - sVar7;
    }
    else {
      iVar6 = offset - uVar4;
    }
    iVar5 = pBVar1->usableSize - 4;
    if (0 < amt) {
      pgno = get4byte(aPayload + (pCur->info).nLocal);
      do {
        if (pgno == 0) {
          if (0 < amt) {
            return 0xb;
          }
          break;
        }
        iVar3 = sqlite3pager_get(pBVar1->pPager,pgno,&aPayload);
        if (iVar3 != 0) {
          return iVar3;
        }
        pgno = get4byte(aPayload);
        if (iVar6 < iVar5) {
                    /* Unresolved local var: int32_t a@[DW_OP_reg3(EBX)] */
          sVar7 = amt;
          if (iVar5 < amt + iVar6) {
            sVar7 = iVar5 - iVar6;
          }
          memcpy(pBuf,aPayload + iVar6 + 4,sVar7);
          iVar6 = 0;
          amt = amt - sVar7;
          pBuf = pBuf + sVar7;
        }
        else {
          iVar6 = iVar6 - iVar5;
        }
        sqlite3pager_unref(aPayload);
      } while (0 < amt);
    }
    iVar3 = 0;
  }
  return iVar3;
}



