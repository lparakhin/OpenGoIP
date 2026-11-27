/* FUNCTION sqlite3BtreeOpen @ 0002e880 */

int sqlite3BtreeOpen(char *zFilename,sqlite3 *pSqlite,Btree **ppBtree,int flags)

{
  bool bVar1;
  Btree *p;
  ThreadData *pTVar2;
  BtShared *pBVar3;
  u32 uVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  ushort uVar8;
  bool bVar9;
  int isMemdb;
  ThreadData *pTsdro;
  uchar zDbHeader [100];
  
                    /* Unresolved local var: BtShared * pBt@[DW_OP_reg3(EBX)]
                       Unresolved local var: Btree * p@[DW_OP_reg7(EDI)]
                       Unresolved local var: int rc@[DW_OP_reg6(ESI)]
                       Unresolved local var: int nReserve@[DW_OP_reg6(ESI)] */
  bVar9 = zFilename == (char *)0x0;
  bVar1 = false;
  if (!bVar9) {
                    /* Unresolved local var: size_t __s1_len@[???]
                       Unresolved local var: size_t __s2_len@[???] */
    iVar7 = 9;
    pcVar5 = zFilename;
    pcVar6 = ":memory:";
    do {
      if (iVar7 == 0) break;
      iVar7 = iVar7 + -1;
      bVar9 = *pcVar5 == *pcVar6;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    } while (bVar9);
    if (bVar9) {
      bVar1 = true;
    }
  }
  p = sqlite3Malloc(0xc,1);
  if (p == (Btree *)0x0) {
    return 7;
  }
  p->inTrans = '\0';
  p->pSqlite = pSqlite;
  pTVar2 = sqlite3ThreadDataReadOnly();
  if (((pTVar2->useSharedData != '\0') && (zFilename != (char *)0x0)) && (!bVar1)) {
                    /* Unresolved local var: char * zFullPathname@[DW_OP_reg6(ESI)] */
    pcVar5 = sqlite3UnixFullPathname(zFilename);
    if (pcVar5 == (char *)0x0) goto LAB_0002eb31;
    for (pBVar3 = pTVar2->pBtree; pBVar3 != (BtShared *)0x0; pBVar3 = pBVar3->pNext) {
                    /* Unresolved local var: size_t __s1_len@[???]
                       Unresolved local var: size_t __s2_len@[???] */
      pcVar6 = sqlite3pager_filename(pBVar3->pPager);
      iVar7 = strcmp(pcVar5,pcVar6);
      if (iVar7 == 0) {
        p->pBt = pBVar3;
        *ppBtree = p;
        pBVar3->nRef = pBVar3->nRef + 1;
        sqlite3FreeX(pcVar5);
        return 0;
      }
    }
    sqlite3FreeX(pcVar5);
  }
  pBVar3 = sqlite3Malloc(0x48,1);
  if (pBVar3 != (BtShared *)0x0) {
    iVar7 = sqlite3pager_open(&pBVar3->pPager,zFilename,0x50,flags);
    if (iVar7 != 0) {
      if (pBVar3->pPager != (Pager *)0x0) {
        sqlite3pager_close(pBVar3->pPager);
      }
      sqlite3FreeX(pBVar3);
      sqlite3FreeX(p);
      *ppBtree = (Btree *)0x0;
      return iVar7;
    }
    p->pBt = pBVar3;
    sqlite3pager_set_destructor(pBVar3->pPager,pageDestructor);
    sqlite3pager_set_reiniter(pBVar3->pPager,pageReinit);
    pBVar3->pCursor = (BtCursor *)0x0;
    pBVar3->pPage1 = (MemPage *)0x0;
    iVar7 = sqlite3pager_isreadonly(pBVar3->pPager);
    pBVar3->readOnly = (u8)iVar7;
    sqlite3pager_read_fileheader(pBVar3->pPager,100,zDbHeader);
    uVar4 = get2byte(zDbHeader + 0x10);
    if (((ushort)((u16)uVar4 - 0x200) < 0x7e01) && ((uVar4 & 0xffff & (uVar4 & 0xffff) - 1) == 0)) {
      pBVar3->pageSize = (u16)uVar4;
      uVar8 = (ushort)zDbHeader[0x14];
      pBVar3->maxEmbedFrac = zDbHeader[0x15];
      pBVar3->minEmbedFrac = zDbHeader[0x16];
      pBVar3->minLeafFrac = zDbHeader[0x17];
      pBVar3->pageSizeFixed = '\x01';
      uVar4 = get4byte(zDbHeader + 0x34);
      pBVar3->autoVacuum = uVar4 != 0;
    }
    else {
      pBVar3->maxEmbedFrac = '@';
      pBVar3->minEmbedFrac = ' ';
      pBVar3->minLeafFrac = ' ';
      pBVar3->pageSize = 0x400;
      if ((zFilename != (char *)0x0) && (!bVar1)) {
        pBVar3->autoVacuum = '\0';
      }
      uVar8 = 0;
    }
    pBVar3->usableSize = pBVar3->pageSize - uVar8;
    sqlite3pager_set_pagesize(pBVar3->pPager,(uint)pBVar3->pageSize);
    if (((pTVar2->useSharedData != '\0') && (zFilename != (char *)0x0)) && (!bVar1)) {
      pBVar3->pNext = pTVar2->pBtree;
      pTVar2 = sqlite3ThreadData();
      pTVar2->pBtree = pBVar3;
    }
    *ppBtree = p;
    pBVar3->nRef = 1;
    return 0;
  }
  *ppBtree = (Btree *)0x0;
LAB_0002eb31:
  sqlite3FreeX(p);
  return 7;
}



