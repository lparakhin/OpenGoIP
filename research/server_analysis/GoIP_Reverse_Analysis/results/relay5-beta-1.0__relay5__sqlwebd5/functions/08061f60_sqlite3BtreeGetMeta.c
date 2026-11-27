/* FUNCTION sqlite3BtreeGetMeta @ 08061f60 */

int32_t sqlite3BtreeGetMeta(Btree *pBt,int32_t idx,u32 *pMeta)

{
  int32_t iVar1;
  u32 uVar2;
  uchar *pP1;
  
                    /* Unresolved local var: int32_t rc@[DW_OP_reg0(EAX)] */
  iVar1 = sqlite3pager_get(pBt->pPager,1,&pP1);
  if (iVar1 == 0) {
    uVar2 = get4byte(pP1 + idx * 4 + 0x24);
    *pMeta = uVar2;
    sqlite3pager_unref(pP1);
    iVar1 = 0;
  }
  return iVar1;
}



