/* FUNCTION _storeTypeInfo @ 0004c32c */

void __regparm3 _storeTypeInfo(Mem *pMem)

{
  ushort uVar1;
  
                    /* Unresolved local var: int flags@[DW_OP_reg0(EAX)] */
  uVar1 = pMem->flags;
  if ((uVar1 & 1) != 0) {
    pMem->type = '\x05';
    return;
  }
  if ((uVar1 & 4) != 0) {
    pMem->type = '\x01';
    return;
  }
  if ((uVar1 & 8) == 0) {
    pMem->type = ~-((uVar1 >> 1 & 1) == 0) + 4;
    return;
  }
  pMem->type = '\x02';
  return;
}



