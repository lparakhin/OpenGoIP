/* 00055fe4 FUN_00055fe4 */

void FUN_00055fe4(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  
  iVar2 = 0;
  pcVar3 = (char *)0x0;
  do {
    iVar1 = strncasecmp((char *)(param_2 + iVar2 * 0xa0 + 0x20),DAT_0005605c /* "svrnum" */,6);
    if (iVar1 == 0) {
      pcVar3 = (char *)(iVar2 * 0xa0 + 0x40);
    }
    iVar2 = iVar2 + 1;
    if (iVar1 == 0) {
      pcVar3 = pcVar3 + param_2;
    }
  } while (iVar2 != 0x10);
  if (*(void **)(param_1 + 0x214) != (void *)0x0) {
    free(*(void **)(param_1 + 0x214));
  }
  *(undefined4 *)(param_1 + 0x214) = 0;
  if (pcVar3 == (char *)0x0) {
    return;
  }
  pcVar3 = strdup(pcVar3);
  *(char **)(param_1 + 0x214) = pcVar3;
  return;
}


