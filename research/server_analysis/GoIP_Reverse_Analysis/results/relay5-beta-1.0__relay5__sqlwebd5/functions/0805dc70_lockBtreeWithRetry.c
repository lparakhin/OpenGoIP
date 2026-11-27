/* FUNCTION lockBtreeWithRetry @ 0805dc70 */

int32_t lockBtreeWithRetry(Btree *pBt)

{
  int32_t iVar1;
  
                    /* Unresolved local var: int32_t rc@[DW_OP_reg0(EAX)] */
  iVar1 = 0;
  if (pBt->inTrans == '\0') {
    iVar1 = sqlite3BtreeBeginTrans(pBt,0);
    pBt->inTrans = '\0';
  }
  return iVar1;
}



