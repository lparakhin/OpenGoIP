/* FUNCTION sqlite3BtreeUpdateMeta @ 08061fa8 */

int32_t sqlite3BtreeUpdateMeta(Btree *pBt,int32_t idx,u32 iMeta)

{
  u8 *pData;
  int32_t iVar1;
  
                    /* Unresolved local var: uchar * pP1@[DW_OP_reg3(EBX)]
                       Unresolved local var: int32_t rc@[DW_OP_reg0(EAX)] */
  if (pBt->inTrans == '\x02') {
    pData = pBt->pPage1->aData;
    iVar1 = sqlite3pager_write(pData);
    if (iVar1 == 0) {
      put4byte(pData + idx * 4 + 0x24,iMeta);
      iVar1 = 0;
    }
  }
  else {
    iVar1 = ((pBt->readOnly != '\0') - 1 & 0xfffffff9) + 8;
  }
  return iVar1;
}



