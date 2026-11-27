/* FUNCTION operatorMask @ 0807dd40 */

int32_t operatorMask(int32_t op)

{
  int32_t iVar1;
  
                    /* Unresolved local var: int32_t c@[DW_OP_reg0(EAX)] */
  iVar1 = 1;
  if (op != 0x48) {
    iVar1 = 2 << ((char)op + 0xb4U & 0x1f);
  }
  return iVar1;
}



