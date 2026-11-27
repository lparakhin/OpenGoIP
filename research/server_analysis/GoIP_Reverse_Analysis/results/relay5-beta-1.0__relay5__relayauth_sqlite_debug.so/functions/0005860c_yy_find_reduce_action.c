/* FUNCTION yy_find_reduce_action @ 0005860c */

int __regparm3 yy_find_reduce_action(int stateno,uchar iLookAhead)

{
  uint uVar1;
  
                    /* Unresolved local var: int i@[DW_OP_reg2(EDX)] */
  if ((0x121 < stateno) || (yy_reduce_ofst[stateno] == -0xda)) {
LAB_00058658:
    return (uint)yy_default[stateno];
  }
  uVar1 = 0x382;
  if (iLookAhead != 0xf8) {
    uVar1 = (int)yy_reduce_ofst[stateno] + (uint)iLookAhead;
    if ((0x522 < uVar1) || (yy_lookahead[uVar1] != iLookAhead)) goto LAB_00058658;
    uVar1 = (uint)yy_action[uVar1];
  }
  return uVar1;
}



