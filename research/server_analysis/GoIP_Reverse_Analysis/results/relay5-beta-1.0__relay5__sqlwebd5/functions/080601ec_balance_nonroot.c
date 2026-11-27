/* FUNCTION balance_nonroot @ 080601ec */

/* WARNING: Unknown calling convention */

int32_t balance_nonroot(MemPage *pPage)

{
  byte bVar1;
  MemPage *pParent_00;
  Btree *pBt_00;
  u32 uVar2;
  int32_t iVar3;
  int iVar4;
  int iVar5;
  uchar *p;
  int iVar6;
  uint uVar7;
  u32 uVar8;
  int iVar9;
  ushort uVar10;
  u8 *puVar11;
  uint uVar12;
  u8 *puVar13;
  uint uVar14;
  u8 *puVar15;
  MemPage *pMVar16;
  int iVar17;
  int iVar18;
  Pgno *pPgno;
  int iVar19;
  int iVar20;
  Pgno v;
  int32_t limit;
  int32_t szLeft;
  u8 *aFrom;
  u8 *aSpace;
  int32_t *szCell;
  u8 **apCell;
  int32_t iSpace;
  int32_t pageFlags;
  int32_t leafData;
  int32_t nxDiv;
  int32_t k;
  int32_t i;
  int32_t nNew;
  int32_t nOld;
  int32_t nCell;
  Btree *pBt;
  MemPage *pParent;
  int32_t sz;
  MemPage *pNew;
  CellInfo info;
  u8 *aCopy [3];
  int32_t szNew [5];
  int32_t cntNew [5];
  u8 *apDiv [3];
  int32_t idxDiv [3];
  Pgno pgnoNew [5];
  MemPage *apNew [5];
  MemPage *apCopy [3];
  Pgno pgnoOld [3];
  MemPage *apOld [3];
  
                    /* Unresolved local var: int32_t nMaxCells@[DW_OP_reg6(ESI)]
                       Unresolved local var: int32_t nDiv@[???]
                       Unresolved local var: int32_t j@[DW_OP_reg7(EDI)]
                       Unresolved local var: int32_t idx@[DW_OP_reg3(EBX)]
                       Unresolved local var: int32_t rc@[DW_OP_reg3(EBX)]
                       Unresolved local var: int32_t leafCorrection@[???]
                       Unresolved local var: int32_t usableSpace@[DW_OP_reg1(ECX)]
                       Unresolved local var: int32_t subtotal@[DW_OP_reg2(EDX)] */
  pParent_00 = pPage->pParent;
  pBt_00 = pPage->pBt;
  iSpace = 0;
  apCell = (u8 **)0x0;
  aFrom = (u8 *)0x0;
  sqlite3pager_write(pParent_00->aData);
  iVar17 = 0;
  if ((((pPage->leaf != '\0') && (pPage->intKey != '\0')) && (pPage->leafData != '\0')) &&
     (((pPage->nOverflow == '\x01' && (pPage->aOvfl[0].idx == pPage->nCell)) &&
      ((pPage->pParent->pgno != 1 &&
       (uVar2 = get4byte(pParent_00->aData + pParent_00->hdrOffset + 8), uVar2 == pPage->pgno))))))
  {
    iVar3 = balance_quick(pPage,pParent_00);
    return iVar3;
  }
  if (pParent_00->idxShift == '\0') {
    uVar14 = (uint)pPage->idxParent;
  }
  else {
                    /* Unresolved local var: Pgno pgno@[DW_OP_reg7(EDI)] */
    uVar2 = pPage->pgno;
    uVar14 = 0;
    if (pParent_00->nCell != 0) {
      do {
        puVar11 = findCell(pParent_00,uVar14);
        uVar8 = get4byte(puVar11);
        if (uVar8 == uVar2) break;
        uVar14 = uVar14 + 1;
      } while ((int)uVar14 < (int)(uint)pParent_00->nCell);
    }
  }
  nNew = 0;
  nOld = 0;
  sqlite3pager_ref(pParent_00->aData);
  nxDiv = uVar14 - 1;
  uVar10 = pParent_00->nCell;
  if ((int)(uint)uVar10 < (int)(uVar14 + 2)) {
    nxDiv = uVar10 - 2;
  }
  nxDiv = nxDiv & 0xffffffffU - (nxDiv >> 0x1f);
  i = 0;
  k = nxDiv;
  do {
    if (k < (int)(uint)uVar10) {
      idxDiv[i] = k;
      puVar11 = findCell(pParent_00,k);
      apDiv[i] = puVar11;
      uVar2 = get4byte(puVar11);
      pgnoOld[i] = uVar2;
    }
    else {
      if (k != (uint)uVar10) break;
      uVar2 = get4byte(pParent_00->aData + pParent_00->hdrOffset + 8);
      pgnoOld[i] = uVar2;
    }
    iVar3 = getAndInitPage(pBt_00,pgnoOld[i],apOld + i,pParent_00);
    if (iVar3 != 0) goto LAB_08060940;
    pMVar16 = apOld[i];
    apCopy[i] = (MemPage *)0x0;
    nOld = nOld + 1;
    pMVar16->idxParent = (u16)k;
    i = i + 1;
    k = k + 1;
    iVar17 = (uint)pMVar16->nOverflow + (uint)pMVar16->nCell + 1 + iVar17;
    if (2 < i) break;
    uVar10 = pParent_00->nCell;
  } while( true );
  uVar14 = iVar17 + 1U & 0xfffffffe;
  iVar17 = (pBt_00->pageSize + uVar14) * 8 + 0xf0;
  if (pBt_00->autoVacuum != '\0') {
    iVar17 = iVar17 + uVar14;
  }
  apCell = sqlite3MallocRaw(iVar17);
  iVar3 = 7;
  if (apCell != (u8 **)0x0) {
    uVar10 = pBt_00->pageSize;
    aCopy[0] = (u8 *)(apCell + uVar14 * 2);
    i = 1;
    do {
      aCopy[i] = aCopy[i + -1] + uVar10 + 0x50;
      i = i + 1;
    } while (i < 3);
    iVar17 = uVar10 + 0x50;
    if (pBt_00->autoVacuum != '\0') {
      aFrom = aCopy[2] + (uint)uVar10 * 5 + iVar17;
    }
    i = 0;
    if (0 < nOld) {
      do {
                    /* Unresolved local var: MemPage * p@[???] */
        uVar7 = (uint)uVar10;
        pMVar16 = (MemPage *)(aCopy[i] + uVar7);
        apCopy[i] = pMVar16;
        pMVar16->aData = (u8 *)((int)pMVar16 - uVar7);
        memcpy((u8 *)((int)pMVar16 - uVar7),apOld[i]->aData,uVar7 + 0x50);
        uVar10 = pBt_00->pageSize;
        i = i + 1;
        pMVar16->aData = (u8 *)((int)pMVar16 - (uint)uVar10);
      } while (i < nOld);
    }
    nCell = 0;
    bVar1 = pPage->leaf;
    iVar4 = (uint)bVar1 * 4;
    leafData = 0;
    if ((pPage->leafData != '\0') && (bVar1 != 0)) {
      leafData = 1;
    }
    i = 0;
    if (0 < nOld) {
      do {
                    /* Unresolved local var: MemPage * pOld@[DW_OP_reg6(ESI)] */
        pMVar16 = apCopy[i];
        iVar9 = (uint)pMVar16->nCell + (uint)pMVar16->nOverflow;
        iVar19 = 0;
        if (iVar9 != 0) {
          do {
            puVar11 = findOverflowCell(pMVar16,iVar19);
            apCell[nCell] = puVar11;
            puVar11 = (u8 *)cellSizePtr(pMVar16,puVar11);
            apCell[uVar14 + nCell] = puVar11;
            if (pBt_00->autoVacuum != '\0') {
                    /* Unresolved local var: int32_t a@[DW_OP_reg0(EAX)] */
              aFrom[nCell] = (u8)i;
              iVar6 = 0;
              if (pMVar16->nOverflow != 0) {
                do {
                  if (pMVar16->aOvfl[iVar6].pCell == apCell[nCell]) {
                    aFrom[nCell] = 0xff;
                    break;
                  }
                  iVar6 = iVar6 + 1;
                } while (iVar6 < (int)(uint)pMVar16->nOverflow);
              }
            }
            iVar19 = iVar19 + 1;
            nCell = nCell + 1;
          } while (iVar19 < iVar9);
        }
        if (i < nOld + -1) {
                    /* Unresolved local var: int32_t sz@[DW_OP_reg7(EDI)] */
          puVar11 = (u8 *)cellSizePtr(pParent_00,apDiv[i]);
          if (leafData == 0) {
                    /* Unresolved local var: u8 * pTemp@[DW_OP_reg3(EBX)] */
            apCell[uVar14 + nCell] = puVar11;
            iVar9 = iSpace + iVar17;
            iSpace = (int32_t)(puVar11 + iSpace);
            memcpy(aCopy[2] + iVar9,apDiv[i],(size_t)puVar11);
            apCell[nCell] = aCopy[2] + iVar9 + iVar4;
            if (pBt_00->autoVacuum != '\0') {
              aFrom[nCell] = 0xff;
            }
            dropCell(pParent_00,nxDiv,(int32_t)puVar11);
            apCell[uVar14 + nCell] = apCell[uVar14 + nCell] + (uint)bVar1 * -4;
            if (pMVar16->leaf == '\0') {
              *(undefined4 *)apCell[nCell] =
                   *(undefined4 *)(pMVar16->aData + pMVar16->hdrOffset + 8);
            }
            nCell = nCell + 1;
          }
          else {
            dropCell(pParent_00,nxDiv,(int32_t)puVar11);
          }
        }
        i = i + 1;
      } while (i < nOld);
    }
    puVar11 = (u8 *)0x0;
    uVar10 = pBt_00->usableSize;
    i = 0;
    k = 0;
    if (0 < nCell) {
      do {
        puVar11 = apCell[uVar14 + i] + 2 + (int)puVar11;
        if ((int)(iVar4 + -0xc + (uint)uVar10) < (int)puVar11) {
          szNew[k] = (int)puVar11 - (int)apCell[uVar14 + i];
          cntNew[k] = i;
          if (leafData != 0) {
            i = i + -1;
          }
          puVar11 = (u8 *)0x0;
          k = k + 1;
        }
        i = i + 1;
      } while (i < nCell);
    }
    szNew[k] = (int32_t)puVar11;
    cntNew[k] = nCell;
    iVar19 = k + 1;
    for (iVar9 = k; 0 < iVar9; iVar9 = iVar9 + -1) {
                    /* Unresolved local var: int32_t szRight@[DW_OP_reg7(EDI)]
                       Unresolved local var: int32_t r@[DW_OP_reg3(EBX)]
                       Unresolved local var: int32_t d@[DW_OP_reg0(EAX)] */
      iVar20 = cntNew[iVar9 + -1];
      puVar11 = (u8 *)szNew[iVar9];
      szLeft = (int32_t)aCopy[iVar9 + 3];
      iVar5 = iVar20 - leafData;
      iVar6 = iVar20 + -1;
      if (puVar11 == (u8 *)0x0) {
        iVar18 = iVar20;
        goto LAB_08060634;
      }
      puVar13 = apCell[uVar14 + iVar5];
      puVar15 = apCell[uVar14 + iVar6];
      if ((int)(puVar13 + 2 + (int)puVar11) <= (int)(szLeft + (-2 - (int)puVar15))) {
        while( true ) {
          while( true ) {
            iVar18 = iVar20 + -1;
            szLeft = (szLeft - (int)puVar15) + -2;
            cntNew[iVar9 + -1] = iVar18;
            iVar6 = iVar20 + -2;
            puVar11 = puVar13 + 2 + (int)puVar11;
            iVar5 = (iVar6 - leafData) + 1;
            if (puVar11 != (u8 *)0x0) break;
LAB_08060634:
            puVar13 = apCell[uVar14 + iVar5];
            puVar15 = apCell[uVar14 + iVar6];
            iVar20 = iVar18;
          }
          puVar13 = apCell[uVar14 + iVar5];
          puVar15 = apCell[uVar14 + iVar6];
          if ((szLeft - (int)puVar15) + -2 < (int)(puVar13 + 2 + (int)puVar11)) break;
          iVar20 = iVar18;
        }
      }
      szNew[iVar9] = (int32_t)puVar11;
      aCopy[iVar9 + 3] = (u8 *)szLeft;
    }
    bVar1 = *pPage->aData;
    i = 0;
    if (0 < iVar19) {
      pPgno = pgnoNew;
      do {
        if (i < nOld) {
          pNew = apOld[i];
          puVar11 = pNew->aData;
          apNew[i] = pNew;
          pgnoNew[i] = pgnoOld[i];
          apOld[i] = (MemPage *)0x0;
          iVar3 = sqlite3pager_write(puVar11);
          if (iVar3 != 0) goto LAB_08060940;
        }
        else {
          iVar3 = allocatePage(pBt_00,&pNew,pPgno,idxDiv[i + 3],'\0');
          if (iVar3 != 0) goto LAB_08060940;
          apNew[i] = pNew;
        }
        nNew = nNew + 1;
        zeroPage(pNew,(uint)bVar1);
        i = i + 1;
        pPgno = pPgno + 1;
      } while (i < iVar19);
    }
    for (; i < nOld; i = i + 1) {
      iVar3 = freePage(apOld[i]);
      if (iVar3 != 0) goto LAB_08060940;
      releasePage(apOld[i]);
      apOld[i] = (MemPage *)0x0;
    }
    i = 0;
    if (0 < k) {
      do {
                    /* Unresolved local var: int32_t minV@[DW_OP_reg2(EDX)]
                       Unresolved local var: int32_t minI@[DW_OP_reg1(ECX)] */
        iVar20 = i + 1;
        uVar7 = pgnoNew[i];
        uVar12 = uVar7;
        iVar6 = i;
        for (iVar9 = iVar20; iVar9 < iVar19; iVar9 = iVar9 + 1) {
          if (pgnoNew[iVar9] < uVar12) {
            iVar6 = iVar9;
            uVar12 = pgnoNew[iVar9];
          }
        }
        if (i < iVar6) {
                    /* Unresolved local var: int32_t t@[???]
                       Unresolved local var: MemPage * pT@[DW_OP_reg0(EAX)] */
          pMVar16 = apNew[i];
          pgnoNew[i] = pgnoNew[iVar6];
          apNew[i] = apNew[iVar6];
          pgnoNew[iVar6] = uVar7;
          apNew[iVar6] = pMVar16;
        }
        i = iVar20;
      } while (iVar20 < k);
    }
    i = 0;
    iVar9 = 0;
    if (0 < nNew) {
      do {
                    /* Unresolved local var: MemPage * pNew@[DW_OP_reg6(ESI)] */
        pMVar16 = apNew[i];
        assemblePage(pMVar16,cntNew[i] - iVar9,apCell + iVar9,(int32_t *)(apCell + uVar14 + iVar9));
        if (pBt_00->autoVacuum == '\0') {
          iVar19 = cntNew[i];
        }
        else {
          iVar19 = cntNew[i];
          k = iVar9;
          if (iVar9 < iVar19) {
            do {
              if ((aFrom[k] == 0xff) || (apCopy[aFrom[k]]->pgno != pMVar16->pgno)) {
                iVar3 = ptrmapPutOvfl(pMVar16,k - iVar9);
                if (iVar3 != 0) goto LAB_08060940;
                iVar19 = cntNew[i];
              }
              k = k + 1;
            } while (k < iVar19);
          }
        }
        if ((i < nNew + -1) && (iVar19 < nCell)) {
                    /* Unresolved local var: u8 * pCell@[DW_OP_reg3(EBX)]
                       Unresolved local var: u8 * pTemp@[DW_OP_reg2(EDX)] */
          sz = (int32_t)(apCell[uVar14 + iVar19] + iVar4);
          puVar11 = apCell[iVar19];
          if (pMVar16->leaf == '\0') {
            puVar13 = (u8 *)0x0;
            *(undefined4 *)(pMVar16->aData + 8) = *(undefined4 *)puVar11;
          }
          else if (leafData == 0) {
            puVar13 = aCopy[2] + iSpace + iVar17;
            puVar11 = puVar11 + -4;
            iSpace = sz + iSpace;
          }
          else {
            iVar19 = iVar19 + -1;
            parseCellPtr(pMVar16,apCell[iVar19],&info);
            puVar11 = aCopy[2] + iSpace + iVar17;
            fillInCell(pParent_00,puVar11,(void *)0x0,
                       CONCAT44(info.nKey._4_4_,(undefined4)info.nKey),(void *)0x0,0,&sz);
            iSpace = iSpace + sz;
            puVar13 = (u8 *)0x0;
          }
          iVar3 = insertCell(pParent_00,nxDiv,puVar11,sz,puVar13,'\x04');
          if (iVar3 != 0) goto LAB_08060940;
          v = pMVar16->pgno;
          puVar11 = findOverflowCell(pParent_00,nxDiv);
          put4byte(puVar11,v);
          if (((pBt_00->autoVacuum != '\0') && (leafData == 0)) &&
             (iVar3 = ptrmapPutOvfl(pParent_00,nxDiv), iVar3 != 0)) goto LAB_08060940;
          iVar19 = iVar19 + 1;
          nxDiv = nxDiv + 1;
        }
        i = i + 1;
        iVar9 = iVar19;
      } while (i < nNew);
    }
    if ((bVar1 & 8) == 0) {
      *(undefined4 *)(apNew[nNew + -1]->aData + 8) = *(undefined4 *)(apCopy[nOld + -1]->aData + 8);
    }
    if (nxDiv == (uint)pParent_00->nCell + (uint)pParent_00->nOverflow) {
      uVar2 = idxDiv[nNew + 3];
      p = pParent_00->aData + pParent_00->hdrOffset + 8;
    }
    else {
      uVar2 = idxDiv[nNew + 3];
      p = findOverflowCell(pParent_00,nxDiv);
    }
    put4byte(p,uVar2);
    i = 0;
    if (0 < nNew) {
      do {
        iVar3 = reparentChildPages(apNew[i]);
        if (iVar3 != 0) goto LAB_08060940;
        i = i + 1;
      } while (i < nNew);
    }
    iVar3 = reparentChildPages(pParent_00);
    if (iVar3 == 0) {
      iVar3 = balance(pParent_00,0);
    }
  }
LAB_08060940:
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
  releasePage(pParent_00);
  return iVar3;
}



