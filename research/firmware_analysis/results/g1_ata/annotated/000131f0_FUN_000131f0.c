/* 000131f0 FUN_000131f0 */

void FUN_000131f0(undefined4 param_1,uint param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char *__s;
  char local_820 [1024];
  char acStack_420 [1024];
  
  if ((param_2 & 1) != 0) {
    __s = acStack_420;
    memset(__s,0,0x400);
    memset(local_820,0,0x400);
    iVar1 = read(param_3,__s,0x400);
    iVar3 = 0;
    uVar2 = DAT_00013320;
    if (iVar1 < 1) goto LAB_0001330c;
    do {
      iVar1 = iVar1 + -1;
      iVar4 = iVar3 + 1;
      if (*__s == '\n') {
        local_820[iVar3] = '\0';
        iVar4 = 0;
        FUN_00012054(local_820);
      }
      else {
        local_820[iVar3] = *__s;
        if (DAT_00013324 < iVar4) {
          iVar4 = 0;
          FUN_0003e3a0(0,DAT_00013318 /* "ipin_info_callback" */,DAT_0001331c /* "callback.c" */,DAT_00013328);
        }
      }
      iVar3 = iVar4;
      __s = __s + 1;
    } while (0 < iVar1);
    if (0 < iVar4) {
      local_820[iVar4] = '\0';
      FUN_00012054(local_820);
    }
  }
  if ((param_2 & 8) == 0) {
    return;
  }
  FUN_0003e674(param_3);
  uVar2 = DAT_0001332c;
LAB_0001330c:
  FUN_0003e2f0(0,DAT_00013318 /* "ipin_info_callback" */,DAT_0001331c /* "callback.c" */,uVar2);
  return;
}


