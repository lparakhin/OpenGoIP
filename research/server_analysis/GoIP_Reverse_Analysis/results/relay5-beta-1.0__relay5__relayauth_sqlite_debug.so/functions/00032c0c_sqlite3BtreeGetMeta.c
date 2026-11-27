/* FUNCTION sqlite3BtreeGetMeta @ 00032c0c */

int sqlite3BtreeGetMeta(Btree *p,int idx,u32 *pMeta)

{
  BtShared *pBVar1;
  int iVar2;
  u32 uVar3;
  uchar *pP1;
  
                    /* Unresolved local var: int rc@[DW_OP_reg0(EAX)]
                       Unresolved local var: BtShared * pBt@[DW_OP_reg3(EBX)] */
  pBVar1 = p->pBt;
  iVar2 = queryTableLock(p,1,'\x01');
  if (iVar2 == 0) {
    iVar2 = sqlite3pager_get(pBVar1->pPager,1,&pP1);
    if (iVar2 == 0) {
      uVar3 = get4byte(pP1 + idx * 4 + 0x24);
      *pMeta = uVar3;
      sqlite3pager_unref(pP1);
      iVar2 = lockTable(p,1,'\x01');
    }
  }
  return iVar2;
}



