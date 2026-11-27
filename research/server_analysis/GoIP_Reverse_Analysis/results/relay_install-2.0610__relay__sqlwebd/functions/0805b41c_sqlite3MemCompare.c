/* FUNCTION sqlite3MemCompare @ 0805b41c */

int32_t sqlite3MemCompare(Mem *pMem1,Mem *pMem2,CollSeq *pColl)

{
  double dVar1;
  double dVar2;
  u8 enc;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  ushort uVar9;
  void *pvVar10;
  int32_t iVar11;
  void *pvVar12;
  int32_t iVar13;
  int iVar14;
  byte *pbVar15;
  byte *pbVar16;
  bool bVar17;
  bool bVar18;
  
                    /* Unresolved local var: int32_t rc@[DW_OP_reg6(ESI)]
                       Unresolved local var: int32_t f1@[DW_OP_reg2(EDX)]
                       Unresolved local var: int32_t f2@[DW_OP_reg1(ECX)]
                       Unresolved local var: int32_t combined_flags@[DW_OP_reg0(EAX)] */
  uVar3 = pMem1->flags;
  uVar4 = pMem2->flags;
  uVar9 = uVar3 | uVar4;
  if ((uVar9 & 1) != 0) {
    return (uVar4 & 1) - (uVar3 & 1);
  }
  if ((uVar9 & 0xc) != 0) {
    if ((uVar3 & 0xc) == 0) {
      return 1;
    }
    if ((uVar4 & 0xc) == 0) {
      return -1;
    }
    if ((uVar3 & uVar4 & 4) == 0) {
                    /* Unresolved local var: double r1@[DW_OP_reg12(ST1)]
                       Unresolved local var: double r2@[DW_OP_reg11(ST0)] */
      if ((uVar3 & 8) == 0) {
        dVar2 = (double)pMem1->i;
      }
      else {
        dVar2 = pMem1->r;
      }
      if ((uVar4 & 8) == 0) {
        dVar1 = (double)pMem2->i;
      }
      else {
        dVar1 = pMem2->r;
      }
      if (dVar2 < dVar1) {
        return -1;
      }
      if (dVar2 <= dVar1) {
        return 0;
      }
    }
    else {
      iVar5 = *(int *)((int)&pMem1->i + 4);
      iVar6 = *(int *)((int)&pMem2->i + 4);
      uVar7 = (uint)pMem1->i;
      uVar8 = (uint)pMem2->i;
      if (iVar5 <= iVar6) {
        if (iVar5 < iVar6) {
          return -1;
        }
        if (uVar7 < uVar8) {
          return -1;
        }
        if (iVar5 < iVar6) {
          return 0;
        }
        if ((iVar5 <= iVar6) && (uVar7 <= uVar8)) {
          return 0;
        }
      }
    }
    return 1;
  }
  if ((uVar9 & 2) != 0) {
    if ((uVar3 & 2) == 0) {
      return 1;
    }
    if ((uVar4 & 2) == 0) {
      return -1;
    }
    if (pColl != (CollSeq *)0x0) {
      enc = pMem1->enc;
      if (enc == pColl->enc) {
        iVar11 = (*pColl->xCmp)(pColl->pUser,pMem1->n,pMem1->z,pMem2->n,pMem2->z);
        return iVar11;
      }
                    /* Unresolved local var: u8 origEnc@[???] */
      pvVar10 = sqlite3ValueText(pMem2,pColl->enc);
      iVar11 = sqlite3ValueBytes(pMem2,pColl->enc);
      pvVar12 = sqlite3ValueText(pMem1,pColl->enc);
      iVar13 = sqlite3ValueBytes(pMem1,pColl->enc);
      iVar11 = (*pColl->xCmp)(pColl->pUser,iVar13,pvVar12,iVar11,pvVar10);
      sqlite3ValueBytes(pMem1,enc);
      sqlite3ValueText(pMem1,enc);
      sqlite3ValueBytes(pMem2,enc);
      sqlite3ValueText(pMem2,enc);
      return iVar11;
    }
  }
  iVar5 = pMem1->n;
  iVar6 = pMem2->n;
  iVar14 = iVar5;
  if (iVar6 < iVar5) {
    iVar14 = iVar6;
  }
  bVar17 = false;
  bVar18 = true;
  pbVar15 = (byte *)pMem1->z;
  pbVar16 = (byte *)pMem2->z;
  do {
    if (iVar14 == 0) break;
    iVar14 = iVar14 + -1;
    bVar17 = *pbVar15 < *pbVar16;
    bVar18 = *pbVar15 == *pbVar16;
    pbVar15 = pbVar15 + 1;
    pbVar16 = pbVar16 + 1;
  } while (bVar18);
  iVar11 = (int32_t)(char)((!bVar17 && !bVar18) - bVar17);
  if (iVar11 == 0) {
    iVar11 = iVar5 - iVar6;
  }
  return iVar11;
}



