/* FUNCTION strto16bit @ 08054d28 */

int strto16bit(ushort *str16,char *str)

{
  int iVar1;
  
                    /* Unresolved local var: int count@[DW_OP_reg2(EDX)] */
  for (iVar1 = 0; str[iVar1] != '\0'; iVar1 = iVar1 + 1) {
    str16[iVar1] = (short)str[iVar1];
  }
  str16[iVar1] = 0;
  return iVar1;
}



