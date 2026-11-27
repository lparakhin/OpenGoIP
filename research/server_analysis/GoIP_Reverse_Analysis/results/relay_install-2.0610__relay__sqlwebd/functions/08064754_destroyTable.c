/* FUNCTION destroyTable @ 08064754 */

void destroyTable(Parse *pParse,Table *pTab)

{
  int iVar1;
  Index *pIVar2;
  int iVar3;
  int iVar4;
  int iTable;
  
                    /* Unresolved local var: int32_t iTab@[DW_OP_reg7(EDI)]
                       Unresolved local var: int32_t iDestroyed@[DW_OP_reg1(ECX)] */
  iVar1 = pTab->tnum;
  iVar4 = 0;
  while( true ) {
                    /* Unresolved local var: Index * pIdx@[DW_OP_reg2(EDX)]
                       Unresolved local var: int32_t iLargest@[DW_OP_reg3(EBX)] */
    if ((iVar4 == 0) || (iTable = 0, iVar1 < iVar4)) {
      iTable = iVar1;
    }
    for (pIVar2 = pTab->pIndex; pIVar2 != (Index *)0x0; pIVar2 = pIVar2->pNext) {
                    /* Unresolved local var: int32_t iIdx@[DW_OP_reg0(EAX)] */
      iVar3 = pIVar2->tnum;
      if (((iVar4 == 0) || (iVar3 < iVar4)) && (iTable < iVar3)) {
        iTable = iVar3;
      }
    }
    if (iTable == 0) break;
    destroyRootPage(pParse,iTable,(uint)pTab->iDb);
    iVar4 = iTable;
  }
  return;
}



