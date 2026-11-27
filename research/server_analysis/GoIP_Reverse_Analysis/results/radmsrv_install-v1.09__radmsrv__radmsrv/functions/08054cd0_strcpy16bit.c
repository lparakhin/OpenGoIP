/* FUNCTION strcpy16bit @ 08054cd0 */

ushort * strcpy16bit(ushort *dest,ushort *src)

{
  ushort *puVar1;
  
  puVar1 = dest;
                    /* Unresolved local var: ushort * p@[DW_OP_reg2(EDX)] */
  for (; *src != 0; src = src + 1) {
    *puVar1 = *src;
    puVar1 = puVar1 + 1;
  }
  *puVar1 = 0;
  return dest;
}



