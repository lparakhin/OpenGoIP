/* 00039850 report_call_wait_state */

undefined4 report_call_wait_state(int param_1,char *param_2)

{
  size_t __n;
  ssize_t sVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 local_74;
  char acStack_70 [100];
  
  uVar4 = 0xffffffff;
  iVar5 = *(int *)(param_1 + 0x154);
  if (param_2 != (char *)0x0) {
    sscanf(param_2,DAT_00039930 /* +CCWA: %d */,&local_74);
    if (iVar5 != 0) {
      if (*(int *)(*(int *)(iVar5 + 0x50) + 0x5f4) != 0) {
        sprintf(acStack_70,DAT_00039934 /* CWSTATE %d %d */,*(undefined4 *)(*(int *)(iVar5 + 0x50) + 4),local_74);
        __n = strlen(acStack_70);
        sVar1 = sendto(*(int *)(iVar5 + 4),acStack_70,__n,0x40,
                       (sockaddr *)(*(int *)(iVar5 + 0x50) + 0x5f8),0x10);
        if (sVar1 < 0) {
          piVar2 = __errno_location();
          pcVar3 = strerror(*piVar2);
          __debug_log(4,DAT_0003993c /* report_call_wait_state */,DAT_00039940 /* netsrv_atcmd.c */,DAT_00039944,DAT_00039938 /* sendto error:%s */,pcVar3);
        }
        *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x5f4) = 0;
      }
    }
    uVar4 = 0;
  }
  return uVar4;
}


