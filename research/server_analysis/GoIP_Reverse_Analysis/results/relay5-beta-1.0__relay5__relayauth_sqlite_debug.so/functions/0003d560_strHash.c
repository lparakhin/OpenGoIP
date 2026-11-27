/* FUNCTION strHash @ 0003d560 */

int strHash(void *pKey,int nKey)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  
                    /* Unresolved local var: char * z@[DW_OP_reg6(ESI)]
                       Unresolved local var: int h@[DW_OP_reg3(EBX)] */
  uVar3 = 0;
  if (0 < nKey) {
    do {
      uVar3 = uVar3 ^ uVar3 * 8 ^ (uint)""[*(byte *)pKey];
      pKey = (void *)((int)pKey + 1);
LAB_0003d58b:
      nKey = nKey - 1;
    } while (0 < nKey);
    return uVar3 & 0x7fffffff;
  }
  uVar2 = 0xffffffff;
  pcVar4 = pKey;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  nKey = ~uVar2;
  goto LAB_0003d58b;
}



