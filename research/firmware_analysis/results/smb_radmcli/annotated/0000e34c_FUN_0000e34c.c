/* 0000e34c FUN_0000e34c */

ssize_t FUN_0000e34c(int param_1,void *param_2,size_t param_3,int param_4,undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  socklen_t __addr_len;
  ssize_t sVar4;
  undefined4 local_28;
  
  local_28 = 1;
  sVar4 = -1;
  iVar2 = setsockopt(param_1,1,6,&local_28,4);
  if (iVar2 < 0) {
    FUN_0000d44c(0,DAT_0000e460 /* "broadcast" */,DAT_0000e464 /* "net.c" */,DAT_0000e468);
  }
  else {
    iVar3 = FUN_0000e514(param_1,4);
    iVar2 = iVar3;
    if (iVar3 == 0) {
      FUN_0000d4c4(0,DAT_0000e460 /* "broadcast" */,DAT_0000e464 /* "net.c" */,0x20c);
    }
    else {
      do {
        if (*(int *)(iVar2 + 0x24) != 0) {
          FUN_00010220(*(int *)(iVar2 + 0x24),param_5);
          __addr_len = FUN_000101d0(*(undefined4 *)(iVar2 + 0x24));
          sVar4 = sendto(param_1,param_2,param_3,param_4,*(sockaddr **)(iVar2 + 0x24),__addr_len);
          if (sVar4 < 0) {
            FUN_0000d44c(0,DAT_0000e460 /* "broadcast" */,DAT_0000e464 /* "net.c" */,0x218);
            break;
          }
        }
        piVar1 = (int *)(iVar2 + 0x2c);
        iVar2 = *piVar1;
      } while (*piVar1 != 0);
      FUN_0000e838(iVar3);
    }
  }
  return sVar4;
}


