/* FUNCTION checkTreePage @ 0003359c */

int __regparm2 checkTreePage(IntegrityCk *pCheck,int iPage,MemPage *pParent,char *zParentContext)

{
  BtShared *pBt;
  MemPage *pMVar1;
  int iVar2;
  u8 *puVar3;
  void *__s;
  u32 uVar4;
  u32 uVar5;
  uint n;
  int iVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  undefined4 uVar10;
  uchar *local_dc;
  int usableSize;
  u8 *data;
  int nCell;
  int hdr;
  int depth;
  int i;
  int iPage_local;
  IntegrityCk *pCheck_local;
  MemPage *pPage;
  CellInfo info;
  char zContext [100];
  
                    /* Unresolved local var: int rc@[DW_OP_reg0(EAX)]
                       Unresolved local var: int d2@[DW_OP_reg3(EBX)]
                       Unresolved local var: int pgno@[DW_OP_reg3(EBX)]
                       Unresolved local var: int cnt@[DW_OP_reg6(ESI)]
                       Unresolved local var: int cellStart@[DW_OP_reg0(EAX)]
                       Unresolved local var: BtShared * pBt@[DW_OP_reg7(EDI)]
                       Unresolved local var: char * hit@[DW_OP_reg7(EDI)] */
  sprintf(zContext,"Page %d: ",iPage);
  pBt = pCheck->pBt;
  n = (uint)pBt->usableSize;
  iVar6 = 0;
  if (iPage != 0) {
    iVar2 = checkRef(pCheck,iPage,zParentContext);
    iVar6 = 0;
    if (iVar2 == 0) {
      iVar6 = getPage(pBt,iPage,&pPage);
      if (iVar6 == 0) {
        iVar6 = initPage(pPage,pParent);
        if (iVar6 == 0) {
          depth = 0;
          i = 0;
          if (pPage->nCell != 0) {
            do {
              sprintf(zContext,"On tree page %d cell %d: ",iPage,i);
              pMVar1 = pPage;
              puVar3 = findCell(pPage,i);
              parseCellPtr(pMVar1,puVar3,&info);
              uVar4 = info.nData;
              if (pPage->intKey == '\0') {
                uVar4 = info.nData + (int)info.nKey;
              }
              uVar7 = (uint)info.nLocal;
              if ((int)uVar7 < (int)uVar4) {
                uVar5 = get4byte(puVar3 + info.iOverflow);
                if (pBt->autoVacuum != '\0') {
                  checkPtrmap(pCheck,uVar5,'\x03',iPage,zContext);
                }
                    /* Unresolved local var: u8 * pCell@[DW_OP_reg6(ESI)]
                       Unresolved local var: int sz@[DW_OP_reg0(EAX)]
                       Unresolved local var: int nPage@[???]
                       Unresolved local var: Pgno pgnoOvfl@[DW_OP_reg3(EBX)] */
                checkList(pCheck,0,uVar5,(int)((uVar4 - uVar7) + -5 + n) / (int)(n - 4),zContext);
              }
              if (pPage->leaf == '\0') {
                uVar4 = get4byte(puVar3);
                if (pBt->autoVacuum != '\0') {
                  checkPtrmap(pCheck,uVar4,'\x05',iPage,zContext);
                }
                iVar6 = checkTreePage(pCheck,uVar4,pPage,zContext);
                if ((0 < i) && (iVar6 != depth)) {
                  checkAppendMsg(pCheck,zContext,"Child page depth differs",i);
                }
                depth = iVar6;
              }
              i = i + 1;
            } while (i < (int)(uint)pPage->nCell);
          }
          if (pPage->leaf == '\0') {
            uVar4 = get4byte(pPage->aData + pPage->hdrOffset + 8);
            sprintf(zContext,"On page %d at right child: ",iPage);
            if (pBt->autoVacuum != '\0') {
              checkPtrmap(pCheck,uVar4,'\x05',iPage,(char *)0x0);
            }
            checkTreePage(pCheck,uVar4,pPage,zContext);
          }
          puVar3 = pPage->aData;
          uVar7 = (uint)pPage->hdrOffset;
          __s = sqlite3Malloc(n,1);
          if (__s != (void *)0x0) {
            uVar4 = get2byte(puVar3 + uVar7 + 5);
            uVar10 = 1;
            memset(__s,1,uVar4);
            uVar4 = get2byte(puVar3 + uVar7 + 3);
            i = 0;
            if (0 < (int)uVar4) {
              local_dc = puVar3 + uVar7 + (uint)pPage->leaf * -4 + 0xc;
              do {
                    /* Unresolved local var: int pc@[DW_OP_reg6(ESI)]
                       Unresolved local var: int size@[DW_OP_reg0(EAX)]
                       Unresolved local var: int j@[DW_OP_reg0(EAX)] */
                pMVar1 = pPage;
                uVar5 = get2byte(local_dc);
                iVar6 = cellSizePtr(pMVar1,puVar3 + uVar5);
                iVar6 = (uVar5 - 1) + iVar6;
                if ((iVar6 < (int)n) && (-1 < (int)uVar5)) {
                  for (; (int)uVar5 <= iVar6; iVar6 = iVar6 + -1) {
                    *(char *)((int)__s + iVar6) = *(char *)((int)__s + iVar6) + '\x01';
                  }
                }
                else {
                  uVar10 = 0;
                  checkAppendMsg(pCheck,(char *)0x0,"Corruption detected in cell %d on page %d",i,
                                 iPage,0);
                }
                i = i + 1;
                local_dc = local_dc + 2;
              } while (i < (int)uVar4);
            }
            i = get2byte(puVar3 + uVar7 + 1);
            if ((0 < i) && (i < (int)n)) {
              iVar6 = 0;
              do {
                uVar4 = get2byte(puVar3 + i + 2);
                iVar2 = i + -1 + uVar4;
                if ((iVar2 < (int)n) && (-1 < i)) {
                  for (; i <= iVar2; iVar2 = iVar2 + -1) {
                    *(char *)((int)__s + iVar2) = *(char *)((int)__s + iVar2) + '\x01';
                  }
                }
                else {
                    /* Unresolved local var: int size@[DW_OP_reg0(EAX)]
                       Unresolved local var: int j@[DW_OP_reg0(EAX)] */
                  uVar10 = 0;
                  checkAppendMsg(pCheck,(char *)0x0,"Corruption detected in cell %d on page %d",i,
                                 iPage,0);
                }
                i = get2byte(puVar3 + i);
                iVar6 = iVar6 + 1;
              } while (((0 < i) && (i < (int)n)) && (iVar6 < 10000));
            }
            uVar8 = 0;
            iVar6 = -n;
            i = 0;
            bVar9 = SBORROW4(0,n);
            while (bVar9 != iVar6 < 0) {
              if (*(char *)((int)__s + i) == '\0') {
                uVar8 = uVar8 + 1;
              }
              else if ('\x01' < *(char *)((int)__s + i)) {
                checkAppendMsg(pCheck,(char *)0x0,"Multiple uses for byte %d of page %d",i,iPage,
                               uVar10);
                break;
              }
              i = i + 1;
              iVar6 = i - n;
              bVar9 = SBORROW4(i,n);
            }
            if (puVar3[uVar7 + 7] != uVar8) {
              checkAppendMsg(pCheck,(char *)0x0,
                             "Fragmented space is %d byte reported as %d on page %d",uVar8,
                             (uint)puVar3[uVar7 + 7],iPage);
            }
          }
          sqlite3FreeX(__s);
          releasePage(pPage);
          iVar6 = depth + 1;
        }
        else {
          checkAppendMsg(pCheck,zContext,"initPage() returns error code %d",iVar6);
          releasePage(pPage);
          iVar6 = 0;
        }
      }
      else {
        checkAppendMsg(pCheck,zContext,"unable to get the page. error code=%d",iVar6);
        iVar6 = 0;
      }
    }
  }
  return iVar6;
}



