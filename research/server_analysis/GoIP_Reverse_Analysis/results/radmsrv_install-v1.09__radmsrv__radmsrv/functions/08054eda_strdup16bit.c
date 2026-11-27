/* FUNCTION strdup16bit @ 08054eda */

ushort * strdup16bit(ushort *s)

{
  int iVar1;
  ushort *dest;
  ushort *puVar2;
  
                    /* Unresolved local var: int len@[???]
                       Unresolved local var: ushort * r@[???] */
  for (iVar1 = 0; s[iVar1] != 0; iVar1 = iVar1 + 1) {
                    /* Unresolved local var: size_t len@[???] */
  }
  dest = malloc(iVar1 * 2 + 2);
  puVar2 = (ushort *)0x0;
  if (dest != (ushort *)0x0) {
    strcpy16bit(dest,s);
    puVar2 = dest;
  }
  return puVar2;
}



