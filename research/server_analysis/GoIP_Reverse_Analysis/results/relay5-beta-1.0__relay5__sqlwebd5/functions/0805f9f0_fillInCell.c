/* FUNCTION fillInCell @ 0805f9f0 */

int32_t fillInCell(MemPage *pPage,uchar *pCell,void *pKey,i64 nKey,void *pData,int32_t nData,
                  int32_t *pnSize)

{
  Btree *pBt_00;
  Pgno parent;
  int32_t iVar1;
  size_t __n;
  size_t sVar2;
  int iVar3;
  uchar *__dest;
  Btree *pBt;
  uchar *pPrior;
  MemPage *pToRelease;
  int32_t nSrc;
  u8 *pSrc;
  int32_t nPayload;
  MemPage *pOvfl;
  Pgno pgnoOvfl;
  CellInfo info;
  
                    /* Unresolved local var: int32_t n@[DW_OP_reg3(EBX)]
                       Unresolved local var: int32_t rc@[DW_OP_reg3(EBX)]
                       Unresolved local var: int32_t spaceLeft@[DW_OP_reg6(ESI)]
                       Unresolved local var: uchar * pPayload@[DW_OP_reg7(EDI)]
                       Unresolved local var: int32_t nHeader@[DW_OP_reg7(EDI)] */
  pBt_00 = pPage->pBt;
  pToRelease = (MemPage *)0x0;
  iVar3 = 0;
  pOvfl = (MemPage *)0x0;
  pgnoOvfl = 0;
  if (pPage->leaf == '\0') {
    iVar3 = 4;
  }
  if (pPage->hasData == '\0') {
    nData = 0;
  }
  else {
    iVar1 = sqlite3PutVarint(pCell + iVar3,(longlong)nData);
    iVar3 = iVar3 + iVar1;
  }
  iVar1 = sqlite3PutVarint(pCell + iVar3,nKey);
  parseCellPtr(pPage,pCell,&info);
  nPayload = nData;
  if (pPage->intKey == '\0') {
    nPayload = nData + (int)nKey;
    pSrc = pKey;
    nSrc = (int)nKey;
  }
  else {
    pSrc = pData;
    nSrc = nData;
    nData = 0;
  }
  *pnSize = (uint)info.nSize;
  pPrior = pCell + info.iOverflow;
  __dest = pCell + iVar3 + iVar1;
  sVar2 = (size_t)info.nLocal;
  if (0 < nPayload) {
    do {
      parent = pgnoOvfl;
      if (sVar2 == 0) {
                    /* Unresolved local var: Pgno pgnoPtrmap@[DW_OP_reg6(ESI)] */
        iVar1 = allocatePage(pBt_00,&pOvfl,&pgnoOvfl,pgnoOvfl,'\0');
        if ((pBt_00->autoVacuum != '\0') && (parent != 0)) {
          if (iVar1 != 0) goto LAB_0805fb98;
          iVar1 = ptrmapPut(pBt_00,pgnoOvfl,'\x04',parent);
        }
        if (iVar1 != 0) {
LAB_0805fb98:
          releasePage(pToRelease);
          return iVar1;
        }
        put4byte(pPrior,pgnoOvfl);
        releasePage(pToRelease);
        pPrior = pOvfl->aData;
        pToRelease = pOvfl;
        put4byte(pPrior,0);
        __dest = pOvfl->aData + 4;
        sVar2 = pBt_00->usableSize - 4;
      }
      __n = nPayload;
      if ((int)sVar2 < nPayload) {
        __n = sVar2;
      }
      if (nSrc < (int)__n) {
        __n = nSrc;
      }
      memcpy(__dest,pSrc,__n);
      __dest = __dest + __n;
      nPayload = nPayload - __n;
      pSrc = pSrc + __n;
      sVar2 = sVar2 - __n;
      nSrc = nSrc - __n;
      if (nSrc == 0) {
        nSrc = nData;
        pSrc = pData;
      }
    } while (0 < nPayload);
  }
  releasePage(pToRelease);
  return 0;
}



