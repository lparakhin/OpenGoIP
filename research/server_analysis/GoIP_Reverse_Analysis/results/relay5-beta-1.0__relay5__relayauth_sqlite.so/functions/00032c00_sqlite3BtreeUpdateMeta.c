/* FUNCTION sqlite3BtreeUpdateMeta @ 00032c00 */

int sqlite3BtreeUpdateMeta(Btree *p,int idx,u32 iMeta)

{
  u8 *pData;
  int iVar1;
  
                    /* Unresolved local var: BtShared * pBt@[DW_OP_reg2(EDX)]
                       Unresolved local var: uchar * pP1@[DW_OP_reg3(EBX)]
                       Unresolved local var: int rc@[DW_OP_reg0(EAX)] */
  if (p->inTrans == '\x02') {
    pData = p->pBt->pPage1->aData;
    iVar1 = sqlite3pager_write(pData);
    if (iVar1 == 0) {
      put4byte(pData + idx * 4 + 0x24,iMeta);
      return 0;
    }
  }
  else {
    iVar1 = (-(uint)(p->pBt->readOnly == '\0') & 0xfffffff9) + 8;
  }
  return iVar1;
}



