/* 00045bb4 handle_keepalive_ack */

void handle_keepalive_ack(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  
  pcVar3 = (char *)0x0;
  iVar2 = 0xf;
  do {
    iVar1 = strncasecmp((char *)(param_2 + 0x20),DAT_00045c18 /* svrnum */,6);
    if (iVar1 == 0) {
      pcVar3 = (char *)(param_2 + 0x40);
    }
    iVar2 = iVar2 + -1;
    param_2 = param_2 + 0xa0;
  } while (-1 < iVar2);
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


