/* FUNCTION ptrmapGet @ 0805ccbc */

int32_t ptrmapGet(Btree *pBt,Pgno key,u8 *pEType,Pgno *pPgno)

{
  int iVar1;
  uint uVar2;
  int32_t iVar3;
  u32 uVar4;
  u8 *pPtrmap;
  
                    /* Unresolved local var: int32_t iPtrmap@[DW_OP_reg2(EDX)]
                       Unresolved local var: int32_t offset@[DW_OP_reg2(EDX)]
                       Unresolved local var: int32_t rc@[DW_OP_reg0(EAX)] */
  uVar2 = pBt->usableSize / 5 + 1;
  iVar3 = sqlite3pager_get(pBt->pPager,((key - 2) / uVar2) * uVar2 + 2,&pPtrmap);
  if (iVar3 == 0) {
    iVar1 = ((key - 2) % (pBt->usableSize / 5 + 1)) * 5;
    if (pEType != (u8 *)0x0) {
      *pEType = pPtrmap[iVar1 + -5];
    }
    if (pPgno != (Pgno *)0x0) {
      uVar4 = get4byte(pPtrmap + iVar1 + -4);
      *pPgno = uVar4;
    }
    sqlite3pager_unref(pPtrmap);
    iVar3 = (-(uint)((byte)(*pEType - 1) < 5) & 0xfffffff5) + 0xb;
  }
  return iVar3;
}



