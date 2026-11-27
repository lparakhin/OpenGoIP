/* 0003ef80 send_deliver */

void send_deliver(int param_1,undefined4 param_2,undefined4 param_3)

{
  size_t sVar1;
  char acStack_408 [1024];
  
  if (0 < *DAT_0003efe4) {
    sprintf(acStack_408,DAT_0003efe8 /* DELIVER%d %d %d */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,param_2,param_3
           );
    sVar1 = strlen(acStack_408);
    sendto_smpp(sVar1,acStack_408);
  }
  return;
}


