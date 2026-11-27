/* 0002e21c FUN_0002e21c */

undefined4 FUN_0002e21c(int param_1,char *param_2)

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
  iVar5 = *(int *)(param_1 + 0x16c);
  if (param_2 != (char *)0x0) {
    sscanf(param_2,DAT_0002e2fc /* "+CCWA: %d" */,&local_74);
    if (iVar5 != 0) {
      if (*(int *)(*(int *)(iVar5 + 0x50) + 0x5f4) != 0) {
        sprintf(acStack_70,DAT_0002e300 /* "CWSTATE %d %d" */,*(undefined4 *)(*(int *)(iVar5 + 0x50) + 4),local_74);
        __n = strlen(acStack_70);
        sVar1 = sendto(*(int *)(iVar5 + 4),acStack_70,__n,0x40,
                       (sockaddr *)(*(int *)(iVar5 + 0x50) + 0x5f8),0x10);
        if (sVar1 < 0) {
          piVar2 = __errno_location();
          pcVar3 = strerror(*piVar2);
          FUN_0003e1e4(0,DAT_0002e308 /* "report_call_wait_state" */,DAT_0002e30c /* "netsrv_atcmd.c" */,DAT_0002e310,DAT_0002e304 /* "sendto error:%s" */,pcVar3);
        }
        *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x5f4) = 0;
      }
    }
    uVar4 = 0;
  }
  return uVar4;
}


