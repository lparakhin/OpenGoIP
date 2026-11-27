/* 00056060 FUN_00056060 */

void FUN_00056060(int *param_1,uint param_2,int param_3)

{
  ssize_t sVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  char acStack_a4c [2596];
  void *local_28;
  socklen_t local_24;
  
  if ((param_2 & 1) != 0) {
    memset(acStack_a4c,0,DAT_000561ec);
    local_24 = 0x80;
    memset(param_1 + 3,0,0x200);
    iVar4 = 0;
    while( true ) {
      sVar1 = recvfrom(param_3,param_1 + 3,0x200,0,(sockaddr *)(param_1 + 0x87),&local_24);
      param_1[2] = sVar1;
      if (-1 < sVar1) break;
      piVar2 = __errno_location();
      if ((*piVar2 != 0xb) || (iVar4 == 5)) {
        uVar3 = 0x68;
        goto LAB_000561dc;
      }
      iVar4 = iVar4 + 1;
    }
    param_1[0x8b] = local_24;
    *param_1 = param_3;
    param_1[1] = (int)(param_1 + 3);
    if (sVar1 != 0) {
      iVar4 = FUN_00057540(param_1,acStack_a4c);
      if (0 < iVar4) {
        iVar4 = strncasecmp(acStack_a4c,DAT_000561f8 /* "Discovery" */,9);
        if (iVar4 == 0) {
          thunk_FUN_00054f38(param_1[0x8c]);
          FUN_00055e90(param_1);
        }
        else {
          iVar4 = strncasecmp(acStack_a4c,DAT_000561fc /* "KeepAlive" */,9);
          if (iVar4 == 0) {
            FUN_00055fe4(param_1,acStack_a4c);
            *(undefined4 *)param_1[0x8d] = DAT_00056200;
            FUN_00055218(param_1[0x8d],0xffffffff);
          }
        }
        if (local_28 != (void *)0x0) {
          free(local_28);
        }
      }
    }
  }
  if ((param_2 & 8) != 0) {
    FUN_00052534(param_3);
    uVar3 = 0x79;
LAB_000561dc:
    FUN_000521e4(0,DAT_000561f0 /* "cli_callback" */,DAT_000561f4 /* "cli.c" */,uVar3);
  }
  return;
}


