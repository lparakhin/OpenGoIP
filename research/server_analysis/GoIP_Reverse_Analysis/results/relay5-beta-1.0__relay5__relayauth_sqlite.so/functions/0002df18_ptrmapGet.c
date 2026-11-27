/* FUNCTION ptrmapGet @ 0002df18 */

int __regparm2 ptrmapGet(BtShared *pBt,Pgno key,u8 *pEType,Pgno *pPgno)

{
  int iVar1;
  Pgno PVar2;
  uint uVar3;
  u32 uVar4;
  u8 *pPtrmap;
  
                    /* Unresolved local var: int iPtrmap@[???]
                       Unresolved local var: int offset@[DW_OP_reg2(EDX)]
                       Unresolved local var: int rc@[DW_OP_reg0(EAX)] */
  PVar2 = ptrmapPageno(pBt,key);
  uVar3 = sqlite3pager_get(pBt->pPager,PVar2,&pPtrmap);
  if (uVar3 == 0) {
    PVar2 = ptrmapPageno(pBt,key);
    iVar1 = (key - PVar2) * 5;
    *pEType = pPtrmap[iVar1 + -5];
    if (pPgno != (Pgno *)0x0) {
      uVar4 = get4byte(pPtrmap + iVar1 + -4);
      *pPgno = uVar4;
    }
    sqlite3pager_unref(pPtrmap);
    uVar3 = ~-(uint)((byte)(*pEType - 1) < 5) & 0xb;
  }
  return uVar3;
}



