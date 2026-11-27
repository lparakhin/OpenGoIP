/* FUNCTION sqlite3BtreeBeginTrans @ 0002ed4c */

/* WARNING: Unknown calling convention */

int sqlite3BtreeBeginTrans(Btree *p,int wrflag)

{
  u8 uVar1;
  BtShared *pBt;
  MemPage *pPage;
  u8 *puVar2;
  byte bVar3;
  u32 uVar4;
  int iVar5;
  u16 uVar6;
  int iVar7;
  u8 *puVar8;
  int iVar9;
  u8 *puVar10;
  bool bVar11;
  u8 *page1;
  MemPage *local_24;
  byte local_1f;
  byte local_1e;
  byte local_1d;
  MemPage *pPage1;
  
                    /* Unresolved local var: BtShared * pBt@[DW_OP_reg3(EBX)]
                       Unresolved local var: int rc@[DW_OP_reg6(ESI)] */
  pBt = p->pBt;
  iVar7 = 0;
  if ((p->inTrans == '\x02') || ((p->inTrans == '\x01' && (wrflag == 0)))) {
    iVar5 = 0;
  }
  else {
    if (pBt->readOnly == '\0') {
      uVar1 = pBt->inTransaction;
    }
    else {
      if (wrflag != 0) {
        return 8;
      }
      uVar1 = pBt->inTransaction;
    }
    if ((uVar1 != '\x02') || (iVar5 = 5, wrflag == 0)) {
      do {
                    /* Unresolved local var: int rc@[DW_OP_reg0(EAX)]
                       Unresolved local var: int pageSize@[???] */
        if ((pBt->pPage1 == (MemPage *)0x0) && (iVar7 = getPage(pBt,1,&pPage1), iVar7 == 0)) {
          iVar7 = sqlite3pager_pagecount(pBt->pPager);
          bVar11 = iVar7 == 0;
          if (iVar7 < 1) {
            local_1d = pBt->maxEmbedFrac;
            local_1e = pBt->minEmbedFrac;
            local_1f = pBt->minLeafFrac;
            uVar6 = pBt->usableSize;
LAB_0002f04d:
            iVar9 = uVar6 - 0xc;
            iVar7 = (int)((uint)local_1d * iVar9) / 0xff + -0x17;
            pBt->maxLeaf = uVar6 - 0x23;
            iVar5 = (int)((uint)local_1e * iVar9) / 0xff + -0x17;
            pBt->minLocal = iVar5;
            pBt->maxLocal = iVar7;
            pBt->minLeaf = (int)(iVar9 * (uint)local_1f) / 0xff + -0x17;
            if (iVar7 < iVar5) {
              local_24 = pPage1;
            }
            else {
              if (-1 < iVar7) {
                pBt->pPage1 = pPage1;
                iVar7 = 0;
                goto LAB_0002ed88;
              }
              local_24 = pPage1;
            }
          }
          else {
            puVar2 = pPage1->aData;
            local_24 = pPage1;
            iVar7 = 0x10;
            puVar8 = puVar2;
            puVar10 = (u8 *)"SQLite format 3";
            do {
              if (iVar7 == 0) break;
              iVar7 = iVar7 + -1;
              bVar11 = *puVar8 == *puVar10;
              puVar8 = puVar8 + 1;
              puVar10 = puVar10 + 1;
            } while (bVar11);
            if ((((bVar11) && (puVar2[0x12] < 2)) && (puVar2[0x13] < 2)) &&
               (uVar4 = get2byte(puVar2 + 0x10), (uVar4 & uVar4 - 1) == 0)) {
              pBt->pageSize = (u16)uVar4;
              uVar6 = (u16)uVar4 - (ushort)puVar2[0x14];
              pBt->usableSize = uVar6;
              if (499 < uVar6) {
                local_1d = puVar2[0x15];
                pBt->maxEmbedFrac = local_1d;
                local_1e = puVar2[0x16];
                pBt->minEmbedFrac = local_1e;
                local_1f = puVar2[0x17];
                pBt->minLeafFrac = local_1f;
                uVar4 = get4byte(puVar2 + 0x34);
                pBt->autoVacuum = uVar4 != 0;
                goto LAB_0002f04d;
              }
            }
          }
          releasePage(local_24);
          iVar7 = 0x1a;
          pBt->pPage1 = (MemPage *)0x0;
        }
LAB_0002ed88:
        if (iVar7 == 0) {
          if (wrflag == 0) goto LAB_0002ef24;
          iVar7 = sqlite3pager_begin(pBt->pPage1->aData,(uint)(1 < wrflag));
          if (iVar7 == 0) {
                    /* Unresolved local var: MemPage * pP1@[DW_OP_reg7(EDI)]
                       Unresolved local var: uchar * data@[DW_OP_reg6(ESI)]
                       Unresolved local var: int rc@[DW_OP_reg0(EAX)] */
            iVar5 = sqlite3pager_pagecount(pBt->pPager);
            iVar7 = 0;
            if (iVar5 < 1) {
              pPage = pBt->pPage1;
              puVar2 = pPage->aData;
              iVar7 = sqlite3pager_write(puVar2);
              if (iVar7 == 0) {
                *(undefined4 *)puVar2 = zMagicHeader._0_4_;
                *(undefined4 *)(puVar2 + 4) = zMagicHeader._4_4_;
                *(undefined4 *)(puVar2 + 8) = zMagicHeader._8_4_;
                *(undefined4 *)(puVar2 + 0xc) = zMagicHeader._12_4_;
                put2byte(puVar2 + 0x10,(uint)pBt->pageSize);
                puVar2[0x12] = '\x01';
                puVar2[0x13] = '\x01';
                puVar2[0x14] = (char)pBt->pageSize - (char)pBt->usableSize;
                puVar2[0x15] = pBt->maxEmbedFrac;
                puVar2[0x16] = pBt->minEmbedFrac;
                puVar2[0x17] = pBt->minLeafFrac;
                memset(puVar2 + 0x18,0,0x4c);
                zeroPage(pPage,0xd);
                pBt->pageSizeFixed = '\x01';
                if (pBt->autoVacuum == '\0') {
                  iVar7 = 0;
                }
                else {
                  put4byte(puVar2 + 0x34,1);
                  iVar7 = 0;
                }
              }
            }
            if (iVar7 == 0) {
              if (wrflag != 0) {
                pBt->inStmt = '\0';
              }
              goto LAB_0002ef24;
            }
          }
        }
        unlockBtreeIfUnused(pBt);
        if (iVar7 != 5) {
          if (iVar7 != 0) {
            return iVar7;
          }
LAB_0002ef24:
          if (p->inTrans == '\0') {
            pBt->nTransaction = pBt->nTransaction + 1;
          }
          bVar3 = 2 - (wrflag == 0);
          p->inTrans = bVar3;
          if (pBt->inTransaction < bVar3) {
            pBt->inTransaction = bVar3;
          }
          return iVar7;
        }
        if (pBt->inTransaction != '\0') {
          return 5;
        }
        iVar5 = sqlite3InvokeBusyHandler(pBt->pBusyHandler);
        if (iVar5 == 0) {
          return 5;
        }
      } while( true );
    }
  }
  return iVar5;
}



