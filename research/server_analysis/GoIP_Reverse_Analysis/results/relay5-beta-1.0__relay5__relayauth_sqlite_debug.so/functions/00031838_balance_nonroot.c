/* FUNCTION balance_nonroot @ 00031838 */

int __regparm3 balance_nonroot(MemPage *pPage)

{
  byte bVar1;
  BtShared *pBVar2;
  MemPage *pPage_00;
  Pgno PVar3;
  int iVar4;
  int iVar5;
  u8 *puVar6;
  u32 uVar7;
  int iVar8;
  int iVar9;
  uchar *p;
  uint uVar10;
  u8 *puVar11;
  ushort uVar12;
  int iVar13;
  uint uVar14;
  u8 *puVar15;
  uint uVar16;
  MemPage *pMVar17;
  Pgno *pPgno;
  int iVar18;
  int iVar19;
  bool bVar20;
  bool bVar21;
  int limit;
  int szLeft;
  u8 *aFrom;
  u8 *aSpace;
  int *szCell;
  u8 **apCell;
  int iSpace;
  int pageFlags;
  int leafData;
  int nxDiv;
  int k;
  int i;
  int nNew;
  int nOld;
  int nMaxCells;
  int nCell;
  BtShared *pBt;
  MemPage *pParent;
  MemPage *pPage_local;
  int sz;
  MemPage *pNew_1;
  int parentSize;
  u8 *pCell;
  int szCell_1;
  MemPage *pNew;
  Pgno pgnoNew_1;
  u8 parentCell [64];
  CellInfo info;
  u8 *aCopy [3];
  int szNew [5];
  int cntNew [5];
  u8 *apDiv [3];
  Pgno pgnoNew [5];
  MemPage *apNew [5];
  MemPage *apCopy [3];
  Pgno pgnoOld [3];
  MemPage *apOld [3];
  
                    /* Unresolved local var: int nDiv@[???]
                       Unresolved local var: int j@[DW_OP_reg7(EDI)]
                       Unresolved local var: int idx@[DW_OP_reg3(EBX)]
                       Unresolved local var: int rc@[DW_OP_reg3(EBX)]
                       Unresolved local var: int leafCorrection@[???]
                       Unresolved local var: int usableSpace@[DW_OP_reg1(ECX)]
                       Unresolved local var: int subtotal@[DW_OP_reg2(EDX)] */
  pBVar2 = pPage->pBt;
  pPage_00 = pPage->pParent;
  nMaxCells = 0;
  iSpace = 0;
  apCell = (u8 **)0x0;
  aFrom = (u8 *)0x0;
  iVar5 = sqlite3pager_write(pPage_00->aData);
  if (iVar5 == 0) {
    if (((((pPage->leaf == '\0') || (pPage->intKey == '\0')) || (pPage->leafData == '\0')) ||
        ((pPage->nOverflow != '\x01' || (pPage->aOvfl[0].idx != pPage->nCell)))) ||
       ((pPage->pParent->pgno == 1 ||
        (uVar7 = get4byte(pPage_00->aData + pPage_00->hdrOffset + 8), uVar7 != pPage->pgno)))) {
      if (pPage_00->idxShift == '\0') {
        uVar16 = (uint)pPage->idxParent;
      }
      else {
                    /* Unresolved local var: Pgno pgno@[DW_OP_reg7(EDI)] */
        PVar3 = pPage->pgno;
        uVar12 = pPage_00->nCell;
        uVar16 = 0;
        if (uVar12 != 0) {
          do {
            puVar6 = findCell(pPage_00,uVar16);
            uVar7 = get4byte(puVar6);
            if (uVar7 == PVar3) break;
            uVar16 = uVar16 + 1;
          } while ((int)uVar16 < (int)(uint)uVar12);
        }
      }
      nNew = 0;
      nOld = 0;
      sqlite3pager_ref(pPage_00->aData);
      uVar12 = pPage_00->nCell;
      nxDiv = uVar16 - 1;
      if ((int)(uint)uVar12 < (int)(uVar16 + 2)) {
        nxDiv = uVar12 - 2;
      }
      if (nxDiv < 0) {
        nxDiv = 0;
      }
      k = nxDiv;
      bVar20 = (uint)uVar12 == nxDiv;
      i = 0;
      if ((int)(uint)uVar12 <= nxDiv) goto LAB_00031c36;
LAB_00031b74:
      puVar6 = findCell(pPage_00,k);
      apDiv[i] = puVar6;
      uVar7 = get4byte(puVar6);
      pgnoOld[i] = uVar7;
      while( true ) {
        iVar5 = getAndInitPage(pBVar2,uVar7,apOld + i,pPage_00);
        if (iVar5 != 0) goto LAB_00032353;
        pMVar17 = apOld[i];
        apCopy[i] = (MemPage *)0x0;
        nOld = nOld + 1;
        pMVar17->idxParent = (u16)k;
        i = i + 1;
        nMaxCells = (uint)pMVar17->nCell + (uint)pMVar17->nOverflow + 1 + nMaxCells;
        k = k + 1;
        if (2 < i) break;
        bVar20 = (uint)pPage_00->nCell == k;
        if (!bVar20 && k <= (int)(uint)pPage_00->nCell) goto LAB_00031b74;
LAB_00031c36:
        if (!bVar20) break;
        uVar7 = get4byte(pPage_00->aData + pPage_00->hdrOffset + 8);
        pgnoOld[i] = uVar7;
      }
      uVar16 = nMaxCells + 1U & 0xfffffffe;
      iVar5 = (pBVar2->pageSize + uVar16) * 8 + 0xf0;
      if (pBVar2->autoVacuum != '\0') {
        iVar5 = iVar5 + uVar16;
      }
      apCell = sqlite3MallocRaw(iVar5,1);
      iVar5 = 7;
      if (apCell == (u8 **)0x0) goto LAB_00032353;
      uVar12 = pBVar2->pageSize;
      aCopy[0] = (u8 *)(apCell + uVar16 * 2);
      i = 1;
      uVar10 = (uint)uVar12;
      do {
        aCopy[i] = aCopy[i + -1] + uVar10 + 0x50;
        i = i + 1;
      } while (i < 3);
      iVar4 = uVar10 + 0x50;
      if (pBVar2->autoVacuum != '\0') {
        aFrom = aCopy[2] + uVar10 * 5 + iVar4;
      }
      i = 0;
      if (0 < nOld) {
        do {
                    /* Unresolved local var: MemPage * p@[???] */
          uVar10 = (uint)uVar12;
          pMVar17 = (MemPage *)(aCopy[i] + uVar10);
          apCopy[i] = pMVar17;
          pMVar17->aData = (u8 *)((int)pMVar17 - uVar10);
          memcpy((u8 *)((int)pMVar17 - uVar10),apOld[i]->aData,uVar10 + 0x50);
          uVar12 = pBVar2->pageSize;
          i = i + 1;
          pMVar17->aData = (u8 *)((int)pMVar17 - (uint)uVar12);
        } while (i < nOld);
      }
      nCell = 0;
      bVar1 = pPage->leaf;
      iVar8 = (uint)bVar1 * 4;
      leafData = 0;
      if ((pPage->leafData != '\0') && (bVar1 != 0)) {
        leafData = 1;
      }
      i = 0;
      if (0 < nOld) {
        do {
                    /* Unresolved local var: MemPage * pOld@[DW_OP_reg6(ESI)] */
          pMVar17 = apCopy[i];
          iVar5 = (uint)pMVar17->nCell + (uint)pMVar17->nOverflow;
          iVar19 = 0;
          if (iVar5 != 0) {
            do {
              puVar6 = findOverflowCell(pMVar17,iVar19);
              apCell[nCell] = puVar6;
              puVar6 = (u8 *)cellSizePtr(pMVar17,puVar6);
              apCell[uVar16 + nCell] = puVar6;
              if (pBVar2->autoVacuum != '\0') {
                    /* Unresolved local var: int a@[DW_OP_reg2(EDX)] */
                aFrom[nCell] = (u8)i;
                iVar13 = 0;
                if (pMVar17->nOverflow != 0) {
                  do {
                    if (pMVar17->aOvfl[iVar13].pCell == apCell[nCell]) {
                      aFrom[nCell] = 0xff;
                      iVar13 = (iVar19 + 1) - iVar5;
                      goto LAB_00031eb4;
                    }
                    iVar13 = iVar13 + 1;
                  } while (iVar13 < (int)(uint)pMVar17->nOverflow);
                }
              }
              iVar13 = (iVar19 + 1) - iVar5;
LAB_00031eb4:
              nCell = nCell + 1;
              iVar19 = iVar19 + 1;
            } while (SBORROW4(iVar19,iVar5) != iVar13 < 0);
          }
          if (i < nOld + -1) {
                    /* Unresolved local var: int sz@[DW_OP_reg7(EDI)] */
            puVar6 = (u8 *)cellSizePtr(pPage_00,apDiv[i]);
            if (leafData == 0) {
                    /* Unresolved local var: u8 * pTemp@[DW_OP_reg3(EBX)] */
              apCell[uVar16 + nCell] = puVar6;
              iVar5 = iSpace + iVar4;
              iSpace = (int)(puVar6 + iSpace);
              memcpy(aCopy[2] + iVar5,apDiv[i],(size_t)puVar6);
              apCell[nCell] = aCopy[2] + iVar5 + iVar8;
              if (pBVar2->autoVacuum != '\0') {
                aFrom[nCell] = 0xff;
              }
              dropCell(pPage_00,nxDiv,(int)puVar6);
              apCell[uVar16 + nCell] = apCell[uVar16 + nCell] + (uint)bVar1 * -4;
              if (pMVar17->leaf == '\0') {
                *(undefined4 *)apCell[nCell] =
                     *(undefined4 *)(pMVar17->aData + pMVar17->hdrOffset + 8);
              }
              nCell = nCell + 1;
            }
            else {
              dropCell(pPage_00,nxDiv,(int)puVar6);
            }
          }
          i = i + 1;
        } while (i < nOld);
      }
      uVar12 = pBVar2->usableSize;
      puVar6 = (u8 *)0x0;
      iVar5 = -nCell;
      i = 0;
      k = 0;
      bVar20 = SBORROW4(0,nCell);
      while (bVar20 != iVar5 < 0) {
        puVar6 = apCell[uVar16 + i] + 2 + (int)puVar6;
        if ((int)((uVar12 - 0xc) + iVar8) < (int)puVar6) {
          szNew[k] = (int)puVar6 - (int)apCell[uVar16 + i];
          cntNew[k] = i;
          k = k + 1;
          puVar6 = (u8 *)0x0;
          i = i + -1 + (uint)(leafData == 0);
        }
        i = i + 1;
        iVar5 = i - nCell;
        bVar20 = SBORROW4(i,nCell);
      }
      szNew[k] = (int)puVar6;
      cntNew[k] = nCell;
      iVar19 = k + 1;
      iVar5 = k;
joined_r0x00031fa4:
      if (0 < iVar5) {
                    /* Unresolved local var: int szRight@[DW_OP_reg3(EBX)]
                       Unresolved local var: int r@[DW_OP_reg1(ECX)]
                       Unresolved local var: int d@[DW_OP_reg0(EAX)] */
        iVar18 = cntNew[iVar5 + -1];
        szLeft = (int)aCopy[iVar5 + 3];
        puVar6 = (u8 *)szNew[iVar5];
        iVar13 = iVar18 + -1;
        iVar9 = iVar18 - leafData;
        do {
          if (puVar6 == (u8 *)0x0) {
            puVar15 = apCell[uVar16 + iVar9];
            puVar11 = apCell[uVar16 + iVar13];
          }
          else {
            puVar15 = apCell[uVar16 + iVar9];
            puVar11 = apCell[uVar16 + iVar13];
            if ((szLeft - (int)puVar11) + -2 < (int)(puVar15 + 2 + (int)puVar6)) goto LAB_00032144;
          }
          szLeft = (szLeft - (int)puVar11) + -2;
          cntNew[iVar5 + -1] = iVar18 + -1;
          iVar13 = iVar18 + -2;
          puVar6 = puVar15 + 2 + (int)puVar6;
          iVar9 = (iVar13 - leafData) + 1;
          iVar18 = iVar18 + -1;
        } while( true );
      }
      bVar1 = *pPage->aData;
      i = 0;
      if (0 < iVar19) {
        pPgno = pgnoNew;
        do {
          if (i < nOld) {
            pNew_1 = apOld[i];
            apNew[i] = pNew_1;
            pgnoNew[i] = pgnoOld[i];
            apOld[i] = (MemPage *)0x0;
            iVar5 = sqlite3pager_write(pNew_1->aData);
            if (iVar5 != 0) goto LAB_00032353;
          }
          else {
            iVar5 = allocatePage(pBVar2,&pNew_1,pPgno,(Pgno)apDiv[i + 3],'\0');
            if (iVar5 != 0) goto LAB_00032353;
            apNew[i] = pNew_1;
          }
          nNew = nNew + 1;
          zeroPage(pNew_1,(uint)bVar1);
          i = i + 1;
          pPgno = pPgno + 1;
        } while (i < iVar19);
      }
      for (; i < nOld; i = i + 1) {
        iVar5 = freePage(apOld[i]);
        if (iVar5 != 0) goto LAB_00032353;
        releasePage(apOld[i]);
        apOld[i] = (MemPage *)0x0;
      }
      i = 0;
      if (0 < k) {
        do {
                    /* Unresolved local var: int minV@[DW_OP_reg2(EDX)]
                       Unresolved local var: int minI@[DW_OP_reg1(ECX)] */
          iVar18 = i + 1;
          uVar10 = pgnoNew[i];
          uVar14 = uVar10;
          iVar13 = i;
          for (iVar5 = iVar18; iVar5 < iVar19; iVar5 = iVar5 + 1) {
            if (pgnoNew[iVar5] < uVar14) {
              iVar13 = iVar5;
              uVar14 = pgnoNew[iVar5];
            }
          }
          if (i < iVar13) {
                    /* Unresolved local var: int t@[???]
                       Unresolved local var: MemPage * pT@[DW_OP_reg0(EAX)] */
            pMVar17 = apNew[i];
            pgnoNew[i] = pgnoNew[iVar13];
            apNew[i] = apNew[iVar13];
            pgnoNew[iVar13] = uVar10;
            apNew[iVar13] = pMVar17;
          }
          i = iVar18;
        } while (iVar18 < k);
      }
      i = 0;
      iVar5 = -nNew;
      bVar20 = SBORROW4(0,nNew);
      iVar19 = 0;
      while (bVar20 != iVar5 < 0) {
                    /* Unresolved local var: MemPage * pNew@[DW_OP_reg6(ESI)] */
        pMVar17 = apNew[i];
        assemblePage(pMVar17,cntNew[i] - iVar19,apCell + iVar19,(int *)(apCell + uVar16 + iVar19));
        if (pBVar2->autoVacuum == '\0') {
          iVar13 = cntNew[i];
        }
        else {
          iVar13 = cntNew[i];
          bVar21 = SBORROW4(iVar13,iVar19);
          iVar5 = iVar13 - iVar19;
          bVar20 = iVar13 == iVar19;
          k = iVar19;
          while (!bVar20 && bVar21 == iVar5 < 0) {
            if ((aFrom[k] == 0xff) || (apCopy[aFrom[k]]->pgno != pMVar17->pgno)) {
              iVar5 = ptrmapPutOvfl(pMVar17,k - iVar19);
              if (iVar5 != 0) goto LAB_00032353;
              iVar13 = cntNew[i];
            }
            k = k + 1;
            bVar21 = SBORROW4(iVar13,k);
            iVar5 = iVar13 - k;
            bVar20 = iVar13 == k;
          }
        }
        if ((i < nNew + -1) && (iVar13 < nCell)) {
                    /* Unresolved local var: u8 * pCell@[DW_OP_reg3(EBX)]
                       Unresolved local var: u8 * pTemp@[DW_OP_reg2(EDX)] */
          puVar6 = apCell[iVar13];
          sz = (int)(apCell[uVar16 + iVar13] + iVar8);
          if (pMVar17->leaf == '\0') {
            *(undefined4 *)(pMVar17->aData + 8) = *(undefined4 *)puVar6;
            puVar15 = (u8 *)0x0;
          }
          else if (leafData == 0) {
            puVar15 = aCopy[2] + iSpace + iVar4;
            puVar6 = puVar6 + -4;
            iSpace = sz + iSpace;
          }
          else {
            iVar13 = iVar13 + -1;
            parseCellPtr(pMVar17,apCell[iVar13],&info);
            puVar6 = aCopy[2] + iSpace + iVar4;
            fillInCell(pPage_00,puVar6,(void *)0x0,CONCAT44(info.nKey._4_4_,(undefined4)info.nKey),
                       (void *)0x0,0,&sz);
            iSpace = iSpace + sz;
            puVar15 = (u8 *)0x0;
          }
          iVar5 = insertCell(pPage_00,nxDiv,puVar6,sz,puVar15,'\x04');
          if (iVar5 != 0) goto LAB_00032353;
          uVar7 = pMVar17->pgno;
          puVar6 = findOverflowCell(pPage_00,nxDiv);
          put4byte(puVar6,uVar7);
          if (((pBVar2->autoVacuum != '\0') && (leafData == 0)) &&
             (iVar5 = ptrmapPutOvfl(pPage_00,nxDiv), iVar5 != 0)) goto LAB_00032353;
          iVar13 = iVar13 + 1;
          nxDiv = nxDiv + 1;
        }
        i = i + 1;
        iVar5 = i - nNew;
        iVar19 = iVar13;
        bVar20 = SBORROW4(i,nNew);
      }
      if ((bVar1 & 8) == 0) {
        *(undefined4 *)(apNew[nNew + -1]->aData + 8) = *(undefined4 *)(apCopy[nOld + -1]->aData + 8)
        ;
      }
      if ((uint)pPage_00->nCell + (uint)pPage_00->nOverflow == nxDiv) {
        puVar6 = apDiv[nNew + 3];
        p = pPage_00->aData + pPage_00->hdrOffset + 8;
      }
      else {
        puVar6 = apDiv[nNew + 3];
        p = findOverflowCell(pPage_00,nxDiv);
      }
      put4byte(p,(u32)puVar6);
      i = 0;
      if (0 < nNew) {
        do {
          iVar5 = reparentChildPages(apNew[i]);
          if (iVar5 != 0) goto LAB_00032353;
          i = i + 1;
        } while (i < nNew);
      }
      iVar5 = reparentChildPages(pPage_00);
      if (iVar5 == 0) {
        iVar5 = balance(pPage_00,0);
      }
LAB_00032353:
      sqlite3FreeX(apCell);
      i = 0;
      if (0 < nOld) {
        do {
          releasePage(apOld[i]);
          i = i + 1;
        } while (i < nOld);
      }
      i = 0;
      if (0 < nNew) {
        do {
          releasePage(apNew[i]);
          i = i + 1;
        } while (i < nNew);
      }
      releasePage(pPage_00);
      return iVar5;
    }
                    /* Unresolved local var: int rc@[DW_OP_reg0(EAX)]
                       Unresolved local var: BtShared * pBt@[DW_OP_reg6(ESI)]
                       Unresolved local var: int parentIdx@[DW_OP_reg7(EDI)] */
    pBVar2 = pPage->pBt;
    uVar12 = pPage_00->nCell;
    iVar5 = allocatePage(pBVar2,&pNew,&pgnoNew_1,0,'\0');
    if (iVar5 == 0) {
      pCell = pPage->aOvfl[0].pCell;
      szCell_1 = cellSizePtr(pPage,pCell);
      zeroPage(pNew,(uint)*pPage->aData);
      assemblePage(pNew,1,&pCell,&szCell_1);
      pPage->nOverflow = '\0';
      pNew->pParent = pPage_00;
      sqlite3pager_ref(pPage_00->aData);
      puVar6 = findCell(pPage,pPage->nCell - 1);
      parseCellPtr(pPage,puVar6,&info);
      iVar5 = fillInCell(pPage_00,parentCell,(void *)0x0,
                         CONCAT44(info.nKey._4_4_,(undefined4)info.nKey),(void *)0x0,0,&parentSize);
      if ((iVar5 == 0) &&
         (iVar5 = insertCell(pPage_00,(uint)uVar12,parentCell,parentSize,(u8 *)0x0,'\x04'),
         iVar5 == 0)) {
        uVar7 = pPage->pgno;
        puVar6 = findOverflowCell(pPage_00,(uint)uVar12);
        put4byte(puVar6,uVar7);
        put4byte(pPage_00->aData + pPage_00->hdrOffset + 8,pgnoNew_1);
        if ((pBVar2->autoVacuum == '\0') ||
           ((iVar5 = ptrmapPut(pBVar2,pgnoNew_1,'\x05',pPage_00->pgno), iVar5 == 0 &&
            (iVar5 = ptrmapPutOvfl(pNew,0), iVar5 == 0)))) {
          releasePage(pNew);
          iVar5 = balance(pPage_00,0);
        }
      }
    }
  }
  return iVar5;
LAB_00032144:
  szNew[iVar5] = (int)puVar6;
  aCopy[iVar5 + 3] = (u8 *)szLeft;
  iVar5 = iVar5 + -1;
  goto joined_r0x00031fa4;
}



