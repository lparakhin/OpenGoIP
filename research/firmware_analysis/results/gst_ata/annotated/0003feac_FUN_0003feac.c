/* 0003feac FUN_0003feac */

int FUN_0003feac(int param_1,char *param_2)

{
  int iVar1;
  size_t __n;
  ssize_t sVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  char acStack_78 [100];
  undefined4 local_14 [2];
  
  iVar5 = *(int *)(param_1 + 0x160);
  if (param_2 == (char *)0x0) {
    iVar1 = -1;
  }
  else {
    sscanf(param_2,DAT_0003ff80 /* "+CCWA: %d" */,local_14);
    if (iVar5 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(*(int *)(iVar5 + 0x50) + 0x5f4);
      if (iVar1 != 0) {
        sprintf(acStack_78,DAT_0003ff84 /* "CWSTATE %d %d" */,*(undefined4 *)(*(int *)(iVar5 + 0x50) + 4),local_14[0]);
        __n = strlen(acStack_78);
        sVar2 = sendto(*(int *)(iVar5 + 4),acStack_78,__n,0x40,
                       (sockaddr *)(*(int *)(iVar5 + 0x50) + 0x5f8),0x10);
        if (sVar2 < 0) {
          piVar3 = __errno_location();
          pcVar4 = strerror(*piVar3);
          FUN_000520dc(0,DAT_0003ff8c /* "report_call_wait_state" */,DAT_0003ff90 /* "netsrv_atcmd.c" */,DAT_0003ff94,DAT_0003ff88 /* "sendto error:%s" */,pcVar4);
        }
        iVar1 = 0;
        *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x5f4) = 0;
      }
    }
  }
  return iVar1;
}


