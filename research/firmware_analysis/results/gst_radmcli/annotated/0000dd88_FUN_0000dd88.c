/* 0000dd88 FUN_0000dd88 */

ssize_t FUN_0000dd88(int param_1,void *param_2,size_t param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  socklen_t __addr_len;
  int iVar2;
  ssize_t sVar3;
  sockaddr *__addr;
  undefined4 local_2c [2];
  
  local_2c[0] = 1;
  iVar1 = setsockopt(param_1,1,6,local_2c,4);
  if (iVar1 < 0) {
    FUN_0000cb90(0,DAT_0000de90 /* "broadcast" */,DAT_0000de94 /* "net.c" */,DAT_0000de98);
  }
  else {
    iVar1 = FUN_0000da18(param_1,4);
    if (iVar1 != 0) {
      sVar3 = -1;
      iVar2 = iVar1;
      do {
        if (*(int *)(iVar2 + 0x24) != 0) {
          FUN_0000f73c(*(int *)(iVar2 + 0x24),param_5);
          __addr = *(sockaddr **)(iVar2 + 0x24);
          __addr_len = FUN_0000f6f0(__addr);
          sVar3 = sendto(param_1,param_2,param_3,param_4,__addr,__addr_len);
          if (sVar3 < 0) {
            FUN_0000cb90(0,DAT_0000de90 /* "broadcast" */,DAT_0000de94 /* "net.c" */,0x218);
            break;
          }
        }
        iVar2 = *(int *)(iVar2 + 0x2c);
      } while (iVar2 != 0);
      FUN_0000dd20(iVar1);
      return sVar3;
    }
    FUN_0000cc08(0,DAT_0000de90 /* "broadcast" */,DAT_0000de94 /* "net.c" */,0x20c);
  }
  return -1;
}


