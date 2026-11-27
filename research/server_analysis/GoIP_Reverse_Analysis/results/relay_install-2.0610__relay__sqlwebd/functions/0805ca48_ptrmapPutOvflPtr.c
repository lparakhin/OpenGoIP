/* FUNCTION ptrmapPutOvflPtr @ 0805ca48 */

int32_t ptrmapPutOvflPtr(MemPage *pPage,u8 *pCell)

{
  u32 key;
  int32_t iVar1;
  int iVar2;
  bool bVar3;
  CellInfo info;
  
  if (pCell != (u8 *)0x0) {
    parseCellPtr(pPage,pCell,&info);
    iVar2 = 0;
    if (pPage->intKey == '\0') {
      bVar3 = CARRY4(info.nData,(uint)info.nKey);
      info.nData = info.nData + (uint)info.nKey;
      iVar2 = info.nKey._4_4_ + (uint)bVar3;
    }
    if ((0 < iVar2) || ((-1 < iVar2 && (info.nLocal < info.nData)))) {
                    /* Unresolved local var: Pgno ovfl@[DW_OP_reg0(EAX)] */
      key = get4byte(pCell + info.iOverflow);
      iVar1 = ptrmapPut(pPage->pBt,key,'\x03',pPage->pgno);
      return iVar1;
    }
  }
  return 0;
}



