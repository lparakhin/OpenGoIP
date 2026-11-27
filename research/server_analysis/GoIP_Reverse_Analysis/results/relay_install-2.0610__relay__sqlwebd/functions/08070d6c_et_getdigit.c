/* FUNCTION et_getdigit @ 08070d6c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int32_t et_getdigit(longdouble *val,int32_t *cnt)

{
  int iVar1;
  int32_t iVar2;
  
                    /* Unresolved local var: int32_t digit@[DW_OP_reg0(EAX)]
                       Unresolved local var: longdouble d@[DW_OP_reg11(ST0)] */
  iVar1 = *cnt;
  *cnt = iVar1 + 1;
  iVar2 = 0x30;
  if (iVar1 < 0x10) {
    iVar1 = (int)ROUND(*val);
    *val = _DAT_0808aa00 * (*val - (longdouble)iVar1);
    iVar2 = iVar1 + 0x30;
  }
  return iVar2;
}



