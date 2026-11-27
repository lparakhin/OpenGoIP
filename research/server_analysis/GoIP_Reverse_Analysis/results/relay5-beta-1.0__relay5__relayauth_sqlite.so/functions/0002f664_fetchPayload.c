/* FUNCTION fetchPayload @ 0002f664 */

uchar * __regparm2 fetchPayload(BtCursor *pCur,int *pAmt,int skipKey)

{
  MemPage *pMVar1;
  uint uVar2;
  uint uVar3;
  u8 *puVar4;
  
                    /* Unresolved local var: uchar * aPayload@[DW_OP_reg2(EDX)]
                       Unresolved local var: MemPage * pPage@[DW_OP_reg3(EBX)]
                       Unresolved local var: u32 nKey@[DW_OP_reg1(ECX)]
                       Unresolved local var: int nLocal@[DW_OP_reg0(EAX)] */
  pMVar1 = pCur->pPage;
  getCellInfo(pCur);
  puVar4 = (pCur->info).pCell + (pCur->info).nHeader;
  uVar3 = 0;
  if (pMVar1->intKey == '\0') {
    uVar3 = (uint)(pCur->info).nKey;
  }
  if (skipKey == 0) {
    uVar2 = (uint)(pCur->info).nLocal;
    if (uVar3 < uVar2) {
      *pAmt = uVar3;
      return puVar4;
    }
  }
  else {
    puVar4 = puVar4 + uVar3;
    uVar2 = (pCur->info).nLocal - uVar3;
  }
  *pAmt = uVar2;
  return puVar4;
}



