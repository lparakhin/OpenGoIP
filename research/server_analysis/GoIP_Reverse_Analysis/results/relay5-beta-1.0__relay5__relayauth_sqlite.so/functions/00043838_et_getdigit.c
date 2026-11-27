/* FUNCTION et_getdigit @ 00043838 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __regparm3 et_getdigit(longdouble *val,int *cnt)

{
  int iVar1;
  int iVar2;
  
                    /* Unresolved local var: int digit@[DW_OP_reg0(EAX)]
                       Unresolved local var: longdouble d@[DW_OP_reg11(ST0)] */
  iVar1 = *cnt;
  *cnt = iVar1 + 1;
  iVar2 = 0x30;
  if (iVar1 < 0x10) {
    iVar2 = (int)ROUND(*val);
    *val = (*val - (longdouble)iVar2) * (longdouble)_DAT_0005d36c;
    iVar2 = iVar2 + 0x30;
  }
  return iVar2;
}



