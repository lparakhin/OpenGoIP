/* FUNCTION ptrmapPut @ 0805c6cc */

int32_t ptrmapPut(Btree *pBt,Pgno key,u8 eType,Pgno parent)

{
  uint uVar1;
  int iVar2;
  int32_t iVar3;
  u32 uVar4;
  u8 eType_local;
  u8 *pPtrmap;
  
                    /* Unresolved local var: Pgno iPtrmap@[DW_OP_reg2(EDX)]
                       Unresolved local var: int32_t offset@[DW_OP_reg3(EBX)]
                       Unresolved local var: int32_t rc@[DW_OP_reg6(ESI)] */
  iVar3 = 0xb;
  if (key != 0) {
    uVar1 = pBt->usableSize / 5 + 1;
    iVar3 = sqlite3pager_get(pBt->pPager,((key - 2) / uVar1) * uVar1 + 2,&pPtrmap);
    if (iVar3 == 0) {
      iVar2 = ((key - 2) % (pBt->usableSize / 5 + 1)) * 5;
      if (((eType != pPtrmap[iVar2 + -5]) ||
          (uVar4 = get4byte(pPtrmap + iVar2 + -4), uVar4 != parent)) &&
         (iVar3 = sqlite3pager_write(pPtrmap), iVar3 == 0)) {
        pPtrmap[iVar2 + -5] = eType;
        put4byte(pPtrmap + iVar2 + -4,parent);
      }
      sqlite3pager_unref(pPtrmap);
    }
  }
  return iVar3;
}



