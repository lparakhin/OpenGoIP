/* FUNCTION sqlite3UnixThreadSpecificData @ 00026e54 */

ThreadData * sqlite3UnixThreadSpecificData(int allocateFlag)

{
  undefined3 uVar1;
  ThreadData *pTVar2;
  int iVar3;
  ThreadData *pTVar4;
  ThreadData *pTVar5;
  bool bVar6;
  
  pTVar4 = sqlite3UnixThreadSpecificData::pTsd;
  if (allocateFlag < 1) {
    if ((sqlite3UnixThreadSpecificData::pTsd != (ThreadData *)0x0) &&
       (bVar6 = allocateFlag == 0, allocateFlag < 0)) {
      iVar3 = 0xc;
      pTVar2 = sqlite3UnixThreadSpecificData::pTsd;
      pTVar5 = &sqlite3UnixThreadSpecificData::zeroData;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        bVar6 = (char)pTVar2->dummy == (char)pTVar5->dummy;
        pTVar2 = (ThreadData *)((int)&pTVar2->dummy + 1);
        pTVar5 = (ThreadData *)((int)&pTVar5->dummy + 1);
      } while (bVar6);
      if (bVar6) {
        sqlite3GenericFree(sqlite3UnixThreadSpecificData::pTsd);
        pTVar4 = (ThreadData *)0x0;
        sqlite3UnixThreadSpecificData::pTsd = (ThreadData *)0x0;
      }
    }
  }
  else if (sqlite3UnixThreadSpecificData::pTsd == (ThreadData *)0x0) {
    pTVar2 = sqlite3GenericMalloc(0xc);
    sqlite3UnixThreadSpecificData::pTsd = pTVar2;
    if (pTVar2 != (ThreadData *)0x0) {
      pTVar2->dummy = sqlite3UnixThreadSpecificData::zeroData.dummy;
      uVar1 = sqlite3UnixThreadSpecificData::zeroData._5_3_;
      pTVar2->useSharedData = sqlite3UnixThreadSpecificData::zeroData.useSharedData;
      *(undefined3 *)&pTVar2->field_0x5 = uVar1;
      pTVar2->pBtree = sqlite3UnixThreadSpecificData::zeroData.pBtree;
      return pTVar2;
    }
  }
  return pTVar4;
}



