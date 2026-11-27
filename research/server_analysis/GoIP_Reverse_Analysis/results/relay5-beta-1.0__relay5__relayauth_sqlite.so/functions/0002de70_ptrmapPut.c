/* FUNCTION ptrmapPut @ 0002de70 */

int __regparm2 ptrmapPut(BtShared *pBt,Pgno key,u8 eType,Pgno parent)

{
  u8 *pData;
  Pgno PVar1;
  int iVar2;
  u32 uVar3;
  int iVar4;
  u8 eType_local;
  u8 *pPtrmap;
  
                    /* Unresolved local var: Pgno iPtrmap@[???]
                       Unresolved local var: int offset@[DW_OP_reg6(ESI)]
                       Unresolved local var: int rc@[DW_OP_reg7(EDI)] */
  if (key == 0) {
    return 0xb;
  }
  PVar1 = ptrmapPageno(pBt,key);
  iVar2 = sqlite3pager_get(pBt->pPager,PVar1,&pPtrmap);
  if (iVar2 != 0) {
    return iVar2;
  }
  PVar1 = ptrmapPageno(pBt,key);
  pData = pPtrmap;
  iVar2 = (key - PVar1) * 5;
  if (((pPtrmap[iVar2 + -5] != eType) ||
      (uVar3 = get4byte(pPtrmap + iVar2 + -4), iVar4 = 0, uVar3 != parent)) &&
     (iVar4 = sqlite3pager_write(pData), iVar4 == 0)) {
    pPtrmap[iVar2 + -5] = eType;
    put4byte(pPtrmap + iVar2 + -4,parent);
  }
  sqlite3pager_unref(pPtrmap);
  return iVar4;
}



