/* FUNCTION strHash @ 0806ae8c */

int32_t strHash(void *pKey,int32_t nKey)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  
                    /* Unresolved local var: char * z@[DW_OP_reg3(EBX)]
                       Unresolved local var: int32_t h@[DW_OP_reg6(ESI)] */
  uVar3 = 0;
  if (nKey < 1) {
    uVar2 = 0xffffffff;
    pcVar4 = pKey;
    do {
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    nKey = ~uVar2 - 1;
    if (nKey < 1) goto LAB_0806aebb;
  }
  else {
    uVar3 = 0;
  }
  do {
    nKey = nKey + -1;
    uVar3 = uVar3 ^ uVar3 * 8 ^ (uint)""[*(byte *)pKey];
    pKey = (void *)((int)pKey + 1);
  } while (0 < nKey);
LAB_0806aebb:
  return uVar3 & 0x7fffffff;
}



