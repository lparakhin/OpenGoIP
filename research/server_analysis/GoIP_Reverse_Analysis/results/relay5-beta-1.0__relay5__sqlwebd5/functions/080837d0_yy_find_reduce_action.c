/* FUNCTION yy_find_reduce_action @ 080837d0 */

int32_t yy_find_reduce_action(int32_t stateno,int32_t iLookAhead)

{
  uint uVar1;
  
                    /* Unresolved local var: int32_t i@[DW_OP_reg2(EDX)] */
  if (yy_reduce_ofst[stateno] != -0x3d) {
    if (iLookAhead == 0xf7) {
      return 0x37e;
    }
    uVar1 = yy_reduce_ofst[stateno] + iLookAhead;
    if ((uVar1 < 0x5b0) && ((uint)"\x1c\v\x1eMNOP"[uVar1] == iLookAhead)) {
      return (uint)yy_action[uVar1];
    }
  }
  return (uint)yy_default[stateno];
}



