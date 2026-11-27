/* FUNCTION sqlite3BtreeOpen @ 0805d35c */

/* WARNING: Unknown calling convention */

int32_t sqlite3BtreeOpen(char *zFilename,Btree **ppBtree,int32_t flags)

{
  Btree *ppPager;
  int32_t iVar1;
  u32 uVar2;
  int iVar3;
  ushort uVar4;
  char *pcVar5;
  bool bVar6;
  uchar zDbHeader [100];
  
                    /* Unresolved local var: Btree * pBt@[DW_OP_reg3(EBX)]
                       Unresolved local var: int32_t rc@[DW_OP_reg6(ESI)]
                       Unresolved local var: int32_t nReserve@[DW_OP_reg6(ESI)] */
  ppPager = sqlite3Malloc(0x2c);
  if (ppPager == (Btree *)0x0) {
    *ppBtree = (Btree *)0x0;
    iVar1 = 7;
  }
  else {
    iVar1 = sqlite3pager_open(&ppPager->pPager,zFilename,0x50,flags);
    if (iVar1 == 0) {
      sqlite3pager_set_destructor(ppPager->pPager,pageDestructor);
      sqlite3pager_set_reiniter(ppPager->pPager,pageReinit);
      ppPager->pCursor = (BtCursor *)0x0;
      ppPager->pPage1 = (MemPage *)0x0;
      iVar1 = sqlite3pager_isreadonly(ppPager->pPager);
      ppPager->readOnly = (u8)iVar1;
      sqlite3pager_read_fileheader(ppPager->pPager,100,zDbHeader);
      uVar2 = get2byte(zDbHeader + 0x10);
      ppPager->pageSize = (u16)uVar2;
      if (((ushort)((u16)uVar2 - 0x200) < 0x7e01) && ((uVar2 & 0xffff & (uVar2 & 0xffff) - 1) == 0))
      {
        uVar4 = (ushort)zDbHeader[0x14];
        ppPager->maxEmbedFrac = zDbHeader[0x15];
        ppPager->minEmbedFrac = zDbHeader[0x16];
        ppPager->minLeafFrac = zDbHeader[0x17];
        ppPager->pageSizeFixed = '\x01';
        uVar2 = get4byte(zDbHeader + 0x34);
        ppPager->autoVacuum = uVar2 != 0;
      }
      else {
        ppPager->maxEmbedFrac = '@';
        ppPager->minEmbedFrac = ' ';
        ppPager->minLeafFrac = ' ';
        bVar6 = zFilename == (char *)0x0;
        ppPager->pageSize = 0x400;
        if (!bVar6) {
                    /* Unresolved local var: size_t __s1_len@[???]
                       Unresolved local var: size_t __s2_len@[???] */
          iVar3 = 9;
          pcVar5 = ":memory:";
          do {
            if (iVar3 == 0) break;
            iVar3 = iVar3 + -1;
            bVar6 = *zFilename == *pcVar5;
            zFilename = zFilename + 1;
            pcVar5 = pcVar5 + 1;
          } while (bVar6);
          if (!bVar6) {
            ppPager->autoVacuum = '\0';
          }
        }
        uVar4 = 0;
      }
      ppPager->usableSize = ppPager->pageSize - uVar4;
      sqlite3pager_set_pagesize(ppPager->pPager,(uint)ppPager->pageSize);
      *ppBtree = ppPager;
      iVar1 = 0;
    }
    else {
      if (ppPager->pPager != (Pager *)0x0) {
        sqlite3pager_close(ppPager->pPager);
      }
      sqlite3FreeX(ppPager);
      *ppBtree = (Btree *)0x0;
    }
  }
  return iVar1;
}



