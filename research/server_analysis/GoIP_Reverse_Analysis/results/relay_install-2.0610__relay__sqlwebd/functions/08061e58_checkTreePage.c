/* FUNCTION checkTreePage @ 08061e58 */

/* WARNING: Unknown calling convention */

int32_t checkTreePage(IntegrityCk *pCheck,int32_t iPage,MemPage *pParent,char *zParentContext,
                     char *zLowerBound,int32_t nLower,char *zUpperBound,int32_t nUpper)

{
  Btree *pBt;
  int32_t iVar1;
  u8 *puVar2;
  uint uVar3;
  void *__s;
  u32 uVar4;
  int iVar5;
  u32 uVar6;
  uint n;
  int iVar7;
  u8 *pCell_00;
  uchar *local_124;
  Pgno pgnoOvfl;
  u8 *pCell;
  int32_t usableSize;
  u8 *data;
  int32_t nCell;
  int32_t hdr;
  int32_t cnt;
  int32_t pgno;
  int32_t d2;
  int32_t depth;
  MemPage *pPage;
  CellInfo info;
  char zContext [100];
  BtCursor cur;
  
                    /* Unresolved local var: int32_t i@[DW_OP_reg7(EDI)]
                       Unresolved local var: int32_t rc@[DW_OP_reg0(EAX)]
                       Unresolved local var: int32_t cellStart@[DW_OP_reg0(EAX)]
                       Unresolved local var: Btree * pBt@[DW_OP_reg3(EBX)]
                       Unresolved local var: char * hit@[DW_OP_reg6(ESI)] */
  sprintf(zContext,"Page %d: ",iPage);
  pBt = pCheck->pBt;
  n = (uint)pBt->usableSize;
  if ((iPage != 0) && (iVar1 = checkRef(pCheck,iPage,zParentContext), iVar1 == 0)) {
    iVar1 = getPage(pBt,iPage,&pPage);
    if (iVar1 == 0) {
      iVar1 = initPage(pPage,pParent);
      if (iVar1 == 0) {
        iVar7 = 0;
        depth = 0;
        if (pPage->nCell != 0) {
          do {
                    /* Unresolved local var: int32_t sz@[DW_OP_reg1(ECX)] */
            sprintf(zContext,"On tree page %d cell %d: ",iPage,iVar7);
            puVar2 = findCell(pPage,iVar7);
            parseCellPtr(pPage,puVar2,&info);
            uVar6 = info.nData;
            if (pPage->intKey == '\0') {
              uVar6 = info.nData + (int)info.nKey;
            }
            uVar3 = (uint)info.nLocal;
            if ((int)uVar3 < (int)uVar6) {
                    /* Unresolved local var: int32_t nPage@[???] */
              uVar4 = get4byte(puVar2 + info.iOverflow);
              if (pBt->autoVacuum != '\0') {
                checkPtrmap(pCheck,uVar4,'\x03',iPage,zContext);
              }
              checkList(pCheck,0,uVar4,(int)((n - 5) + (uVar6 - uVar3)) / (int)(n - 4),zContext);
            }
            if (pPage->leaf == '\0') {
              uVar6 = get4byte(puVar2);
              if (pBt->autoVacuum != '\0') {
                checkPtrmap(pCheck,uVar6,'\x05',iPage,zContext);
              }
              iVar1 = checkTreePage(pCheck,uVar6,pPage,zContext,(char *)0x0,0,(char *)0x0,0);
              if ((0 < iVar7) && (iVar1 != depth)) {
                checkAppendMsg(pCheck,zContext,"Child page depth differs",iVar1);
              }
              depth = iVar1;
            }
            iVar7 = iVar7 + 1;
          } while (iVar7 < (int)(uint)pPage->nCell);
        }
        if (pPage->leaf == '\0') {
          uVar6 = get4byte(pPage->aData + pPage->hdrOffset + 8);
          sprintf(zContext,"On page %d at right child: ",iPage);
          if (pBt->autoVacuum != '\0') {
            checkPtrmap(pCheck,uVar6,'\x05',iPage,(char *)0x0);
          }
          checkTreePage(pCheck,uVar6,pPage,zContext,(char *)0x0,0,(char *)0x0,0);
        }
        puVar2 = pPage->aData;
        uVar3 = (uint)pPage->hdrOffset;
        __s = sqlite3Malloc(n);
        if (__s != (void *)0x0) {
          uVar6 = get2byte(puVar2 + uVar3 + 5);
          pCell_00 = (u8 *)0x1;
          memset(__s,1,uVar6);
          uVar6 = get2byte(puVar2 + uVar3 + 3);
          iVar7 = 0;
          if (0 < (int)uVar6) {
            local_124 = puVar2 + uVar3 + (uint)pPage->leaf * -4 + 0xc;
            do {
                    /* Unresolved local var: int32_t pc@[DW_OP_reg3(EBX)]
                       Unresolved local var: int32_t size@[DW_OP_reg0(EAX)]
                       Unresolved local var: int32_t j@[DW_OP_reg0(EAX)] */
              uVar4 = get2byte(local_124);
              pCell_00 = puVar2 + uVar4;
              iVar1 = cellSizePtr(pPage,pCell_00);
              iVar5 = iVar1 + -1 + uVar4;
              if ((iVar5 < (int)n) && (-1 < (int)uVar4)) {
                for (; (int)uVar4 <= iVar5; iVar5 = iVar5 + -1) {
                  *(char *)(iVar5 + (int)__s) = *(char *)(iVar5 + (int)__s) + '\x01';
                }
              }
              else {
                pCell_00 = (u8 *)0x0;
                checkAppendMsg(pCheck,(char *)0x0,"Corruption detected in cell %d on page %d",iVar7,
                               iPage,0);
              }
              iVar7 = iVar7 + 1;
              local_124 = local_124 + 2;
            } while (iVar7 < (int)uVar6);
          }
          cnt = 0;
          uVar6 = get2byte(puVar2 + uVar3 + 1);
          if ((0 < (int)uVar6) && ((int)uVar6 < (int)n)) {
            do {
                    /* Unresolved local var: int32_t size@[DW_OP_reg0(EAX)]
                       Unresolved local var: int32_t j@[DW_OP_reg0(EAX)] */
              uVar4 = get2byte(puVar2 + uVar6 + 2);
              iVar7 = (uVar4 - 1) + uVar6;
              if ((iVar7 < (int)n) && (-1 < (int)uVar6)) {
                for (; (int)uVar6 <= iVar7; iVar7 = iVar7 + -1) {
                  *(char *)(iVar7 + (int)__s) = *(char *)(iVar7 + (int)__s) + '\x01';
                }
              }
              else {
                pCell_00 = (u8 *)0x0;
                checkAppendMsg(pCheck,(char *)0x0,"Corruption detected in cell %d on page %d",uVar6,
                               iPage,0);
              }
              uVar6 = get2byte(puVar2 + uVar6);
              cnt = cnt + 1;
            } while (((0 < (int)uVar6) && ((int)uVar6 < (int)n)) && (cnt < 10000));
          }
          iVar7 = 0;
          cnt = 0;
          if (n != 0) {
            do {
              if (*(char *)(iVar7 + (int)__s) == '\0') {
                cnt = cnt + 1;
              }
              else if ('\x01' < *(char *)(iVar7 + (int)__s)) {
                checkAppendMsg(pCheck,(char *)0x0,"Multiple uses for byte %d of page %d",iVar7,iPage
                               ,pCell_00);
                break;
              }
              iVar7 = iVar7 + 1;
            } while (iVar7 < (int)n);
          }
          if (cnt != (uint)puVar2[uVar3 + 7]) {
            checkAppendMsg(pCheck,(char *)0x0,
                           "Fragmented space is %d byte reported as %d on page %d",cnt,
                           (uint)puVar2[uVar3 + 7],iPage);
          }
        }
        sqlite3FreeX(__s);
        releasePage(pPage);
        return depth + 1;
      }
      checkAppendMsg(pCheck,zContext,"initPage() returns error code %d",iVar1);
      releasePage(pPage);
    }
    else {
      checkAppendMsg(pCheck,zContext,"unable to get the page. error code=%d",iVar1);
    }
  }
  return 0;
}



