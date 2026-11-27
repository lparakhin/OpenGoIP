/* FUNCTION _storeTypeInfo @ 08078b28 */

void _storeTypeInfo(Mem *pMem)

{
  ushort uVar1;
  
                    /* Unresolved local var: int32_t flags@[DW_OP_reg0(EAX)] */
  uVar1 = pMem->flags;
  if ((uVar1 & 1) == 0) {
    if ((uVar1 & 4) == 0) {
      if ((uVar1 & 8) == 0) {
        pMem->type = ((uVar1 & 2) == 0) + '\x03';
      }
      else {
        pMem->type = '\x02';
      }
    }
    else {
      pMem->type = '\x01';
    }
  }
  else {
    pMem->type = '\x05';
  }
  return;
}



