/* FUNCTION sqlite3MemCompare @ 0002ba6c */

int sqlite3MemCompare(Mem *pMem1,Mem *pMem2,CollSeq *pColl)

{
  double dVar1;
  double dVar2;
  u8 enc;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  ushort uVar8;
  void *pvVar9;
  void *pvVar10;
  int iVar11;
  int iVar12;
  byte *pbVar13;
  byte *pbVar14;
  bool bVar15;
  bool bVar16;
  int n1;
  
                    /* Unresolved local var: int rc@[DW_OP_reg6(ESI)]
                       Unresolved local var: int f1@[DW_OP_reg2(EDX)]
                       Unresolved local var: int f2@[DW_OP_reg1(ECX)]
                       Unresolved local var: int combined_flags@[DW_OP_reg0(EAX)] */
  uVar3 = pMem1->flags;
  uVar4 = pMem2->flags;
  uVar8 = uVar3 | uVar4;
  if ((uVar8 & 1) != 0) {
    return (uVar4 & 1) - (uVar3 & 1);
  }
  if ((uVar8 & 0xc) != 0) {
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
        dVar1 = (double)pMem1->i;
      }
      else {
        dVar1 = pMem1->r;
      }
      if ((uVar4 & 8) == 0) {
        dVar2 = (double)pMem2->i;
      }
      else {
        dVar2 = pMem2->r;
      }
      if (dVar1 < dVar2) {
        return -1;
      }
      if (dVar1 <= dVar2) {
        return 0;
      }
    }
    else {
      iVar12 = *(int *)((int)&pMem1->i + 4);
      iVar5 = *(int *)((int)&pMem2->i + 4);
      uVar6 = (uint)pMem1->i;
      uVar7 = (uint)pMem2->i;
      if (iVar12 <= iVar5) {
        if (iVar12 < iVar5) {
          return -1;
        }
        if (uVar6 < uVar7) {
          return -1;
        }
        if (iVar12 < iVar5) {
          return 0;
        }
        if ((iVar12 <= iVar5) && (uVar6 <= uVar7)) {
          return 0;
        }
      }
    }
    return 1;
  }
  if ((uVar8 & 2) != 0) {
    if ((uVar3 & 2) == 0) {
      return 1;
    }
    if ((uVar4 & 2) == 0) {
      return -1;
    }
    if (pColl != (CollSeq *)0x0) {
      enc = pMem1->enc;
      if (enc == pColl->enc) {
        iVar12 = (*pColl->xCmp)(pColl->pUser,pMem1->n,pMem1->z,pMem2->n,pMem2->z);
        return iVar12;
      }
                    /* Unresolved local var: u8 origEnc@[???]
                       Unresolved local var: void * v1@[DW_OP_reg3(EBX)]
                       Unresolved local var: void * v2@[DW_OP_reg0(EAX)]
                       Unresolved local var: int n2@[DW_OP_reg2(EDX)] */
      pvVar9 = sqlite3ValueText(pMem1,pColl->enc);
      n1 = 0;
      if (pvVar9 != (void *)0x0) {
        n1 = pMem1->n;
      }
      pvVar10 = sqlite3ValueText(pMem2,pColl->enc);
      iVar12 = 0;
      if (pvVar10 != (void *)0x0) {
        iVar12 = pMem2->n;
      }
      iVar12 = (*pColl->xCmp)(pColl->pUser,n1,pvVar9,iVar12,pvVar10);
      sqlite3ValueText(pMem1,enc);
      sqlite3ValueText(pMem2,enc);
      return iVar12;
    }
  }
  iVar12 = pMem2->n;
  iVar5 = pMem1->n;
  iVar11 = iVar12;
  if (iVar5 <= iVar12) {
    iVar11 = iVar5;
  }
  bVar15 = false;
  bVar16 = true;
  pbVar13 = (byte *)pMem1->z;
  pbVar14 = (byte *)pMem2->z;
  do {
    if (iVar11 == 0) break;
    iVar11 = iVar11 + -1;
    bVar15 = *pbVar13 < *pbVar14;
    bVar16 = *pbVar13 == *pbVar14;
    pbVar13 = pbVar13 + 1;
    pbVar14 = pbVar14 + 1;
  } while (bVar16);
  iVar11 = (int)(char)((!bVar15 && !bVar16) - bVar15);
  if (iVar11 == 0) {
    iVar11 = iVar5 - iVar12;
  }
  return iVar11;
}



