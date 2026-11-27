/* FUNCTION binHash @ 0003d5d4 */

int binHash(void *pKey,int nKey)

{
  uint uVar1;
  
                    /* Unresolved local var: int h@[DW_OP_reg1(ECX)]
                       Unresolved local var: char * z@[DW_OP_reg2(EDX)] */
  uVar1 = 0;
  while (0 < nKey) {
    uVar1 = uVar1 ^ uVar1 * 8 ^ (int)*(char *)pKey;
    pKey = (void *)((int)pKey + 1);
    nKey = nKey + -1;
  }
  return uVar1 & 0x7fffffff;
}



