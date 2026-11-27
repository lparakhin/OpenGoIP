/* 0003eef0 send_channel_status */

void send_channel_status(int param_1)

{
  int iVar1;
  size_t sVar2;
  int iVar3;
  char acStack_410 [1024];
  
  iVar3 = 0;
  if (0 < *DAT_0003ef78) {
    iVar1 = gsm_down(*(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x2ac));
    if (((iVar1 == 0) && (*(char *)(param_1 + 0x174) == '\0')) &&
       (iVar3 = *(int *)(param_1 + 0x18c), iVar3 != 0)) {
      iVar3 = 1;
    }
    sprintf(acStack_410,DAT_0003ef7c /* LINESTATUS%d %d */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,iVar3);
    sVar2 = strlen(acStack_410);
    sendto_smpp(sVar2,acStack_410);
  }
  return;
}


