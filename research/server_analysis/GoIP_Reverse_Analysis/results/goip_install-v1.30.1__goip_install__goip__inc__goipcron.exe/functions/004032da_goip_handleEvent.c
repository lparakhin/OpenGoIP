/* FUNCTION goip_handleEvent @ 004032da */

/* goip_handleEvent */

void __cdecl goip_handleEvent(int param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  
  printf("handle:%s,%s,%d\n",param_2,*(char **)(param_1 + 0xac),*(int *)(param_1 + 4));
  pcVar2 = (char *)0x0;
  while( true ) {
    if (*(int *)(param_1 + 0xc0) <= (int)pcVar2) {
      return;
    }
    pcVar3 = param_2;
    iVar1 = strcmp(*(char **)((int)pcVar2 * 8 + *(int *)(param_1 + 0xc4)),param_2);
    if (iVar1 == 0) break;
    pcVar2 = pcVar3 + 1;
  }
  (**(code **)((int)pcVar3 * 8 + 4 + *(int *)(param_1 + 0xc4)))(param_1);
  return;
}



