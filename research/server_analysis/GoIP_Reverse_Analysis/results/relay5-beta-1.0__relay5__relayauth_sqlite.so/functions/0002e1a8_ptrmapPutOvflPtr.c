/* FUNCTION ptrmapPutOvflPtr @ 0002e1a8 */

int __regparm3 ptrmapPutOvflPtr(MemPage *pPage,u8 *pCell)

{
  u32 key;
  int iVar1;
  bool bVar2;
  CellInfo info;
  
  if (pCell != (u8 *)0x0) {
    parseCellPtr(pPage,pCell,&info);
    if (pPage->intKey == '\0') {
      bVar2 = CARRY4(info.nData,(uint)info.nKey);
      info.nData = info.nData + (uint)info.nKey;
      iVar1 = info.nKey._4_4_ + (uint)bVar2;
      bVar2 = iVar1 < 0;
      if (0 < iVar1) goto LAB_0002e1fa;
    }
    else {
      bVar2 = false;
    }
    if ((!bVar2) && (info.nLocal < info.nData)) {
LAB_0002e1fa:
                    /* Unresolved local var: Pgno ovfl@[???] */
      key = get4byte(pCell + info.iOverflow);
      iVar1 = ptrmapPut(pPage->pBt,key,'\x03',pPage->pgno);
      return iVar1;
    }
  }
  return 0;
}



