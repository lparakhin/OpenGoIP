/* FUNCTION getPayload @ 0002f594 */

int __regparm2 getPayload(BtCursor *pCur,int offset,int amt,uchar *pBuf,int skipKey)

{
  BtShared *pBVar1;
  MemPage *pMVar2;
  uchar *puVar3;
  int iVar4;
  uint uVar5;
  Pgno pgno;
  int iVar6;
  int iVar7;
  size_t sVar8;
  int ovflSize;
  BtShared *pBt;
  Pgno nextPage;
  uchar *aPayload;
  
                    /* Unresolved local var: int rc@[DW_OP_reg0(EAX)]
                       Unresolved local var: MemPage * pPage@[DW_OP_reg3(EBX)]
                       Unresolved local var: u32 nKey@[DW_OP_reg2(EDX)] */
  pBVar1 = pCur->pBtree->pBt;
  pMVar2 = pCur->pPage;
  getCellInfo(pCur);
  aPayload = (pCur->info).pCell + (pCur->info).nHeader;
  iVar7 = 0;
  if (pMVar2->intKey == '\0') {
    iVar7 = (int)(pCur->info).nKey;
  }
  if (skipKey != 0) {
    offset = offset + iVar7;
  }
  iVar4 = 1;
  if ((uint)(offset + amt) <= iVar7 + (pCur->info).nData) {
    uVar5 = (uint)(pCur->info).nLocal;
    if (offset < (int)uVar5) {
                    /* Unresolved local var: int a@[DW_OP_reg3(EBX)] */
      sVar8 = amt;
      if ((int)uVar5 < offset + amt) {
        sVar8 = uVar5 - offset;
      }
      memcpy(pBuf,aPayload + offset,sVar8);
      if (sVar8 == amt) {
        return 0;
      }
      iVar7 = 0;
      pBuf = pBuf + sVar8;
      amt = amt - sVar8;
    }
    else {
      iVar7 = offset - uVar5;
    }
    iVar4 = pBVar1->usableSize - 4;
    if (0 < amt) {
      pgno = get4byte(aPayload + (pCur->info).nLocal);
      do {
        if (pgno == 0) {
          if (0 < amt) {
            return 0xb;
          }
          break;
        }
        iVar6 = sqlite3pager_get(pBVar1->pPager,pgno,&aPayload);
        puVar3 = aPayload;
        if (iVar6 != 0) {
          return iVar6;
        }
        pgno = get4byte(aPayload);
        if (iVar7 < iVar4) {
                    /* Unresolved local var: int a@[DW_OP_reg3(EBX)] */
          sVar8 = amt;
          if (iVar4 < amt + iVar7) {
            sVar8 = iVar4 - iVar7;
          }
          memcpy(pBuf,puVar3 + iVar7 + 4,sVar8);
          iVar7 = 0;
          amt = amt - sVar8;
          pBuf = pBuf + sVar8;
        }
        else {
          iVar7 = iVar7 - iVar4;
        }
        sqlite3pager_unref(aPayload);
      } while (0 < amt);
    }
    iVar4 = 0;
  }
  return iVar4;
}



