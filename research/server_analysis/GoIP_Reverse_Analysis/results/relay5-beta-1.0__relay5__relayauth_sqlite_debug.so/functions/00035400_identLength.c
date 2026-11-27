/* FUNCTION identLength @ 00035400 */

int __regparm3 identLength(char *z)

{
  char cVar1;
  int iVar2;
  
  iVar2 = 0;
                    /* Unresolved local var: int n@[DW_OP_reg1(ECX)] */
  cVar1 = *z;
  while (cVar1 != '\0') {
    if (cVar1 == '\"') {
      iVar2 = iVar2 + 1;
    }
    iVar2 = iVar2 + 1;
    z = z + 1;
    cVar1 = *z;
  }
  return iVar2 + 2;
}



