/* FUNCTION operatorMask @ 00051c24 */

int __regparm3 operatorMask(int op)

{
  int iVar1;
  
                    /* Unresolved local var: int c@[DW_OP_reg0(EAX)] */
  iVar1 = 1;
  if (op != 0x41) {
    iVar1 = 2 << ((char)op + 0xbbU & 0x1f);
  }
  return iVar1;
}



