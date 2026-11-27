/* FUNCTION fetchPayload @ 0805e5e0 */

uchar * fetchPayload(BtCursor *pCur,int32_t *pAmt,int32_t skipKey)

{
  MemPage *pMVar1;
  uint uVar2;
  uchar *puVar3;
  uint uVar4;
  
                    /* Unresolved local var: uchar * aPayload@[DW_OP_reg1(ECX)]
                       Unresolved local var: MemPage * pPage@[DW_OP_reg3(EBX)]
                       Unresolved local var: u32 nKey@[DW_OP_reg0(EAX)]
                       Unresolved local var: int32_t nLocal@[DW_OP_reg2(EDX)] */
  pMVar1 = pCur->pPage;
  getCellInfo(pCur);
  puVar3 = (pCur->info).pCell + (pCur->info).nHeader;
  if (pMVar1->intKey == '\0') {
    uVar2 = (uint)(pCur->info).nKey;
  }
  else {
    uVar2 = 0;
  }
  if (skipKey == 0) {
    uVar4 = (uint)(pCur->info).nLocal;
    if (uVar2 < uVar4) {
      uVar4 = uVar2;
    }
  }
  else {
    puVar3 = puVar3 + uVar2;
    uVar4 = (pCur->info).nLocal - uVar2;
  }
  *pAmt = uVar4;
  return puVar3;
}



