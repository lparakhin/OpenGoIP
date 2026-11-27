/* 00053448 FUN_00053448 */

ssize_t FUN_00053448(int param_1,void *param_2,size_t param_3,int param_4,undefined4 param_5)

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
    FUN_000521e4(0,DAT_00053550 /* "broadcast" */,DAT_00053554 /* "net.c" */,DAT_00053558);
  }
  else {
    iVar1 = FUN_000530d8(param_1,4);
    if (iVar1 != 0) {
      sVar3 = -1;
      iVar2 = iVar1;
      do {
        if (*(int *)(iVar2 + 0x24) != 0) {
          FUN_00054538(*(int *)(iVar2 + 0x24),param_5);
          __addr = *(sockaddr **)(iVar2 + 0x24);
          __addr_len = FUN_000544ec(__addr);
          sVar3 = sendto(param_1,param_2,param_3,param_4,__addr,__addr_len);
          if (sVar3 < 0) {
            FUN_000521e4(0,DAT_00053550 /* "broadcast" */,DAT_00053554 /* "net.c" */,0x218);
            break;
          }
        }
        iVar2 = *(int *)(iVar2 + 0x2c);
      } while (iVar2 != 0);
      FUN_000533e0(iVar1);
      return sVar3;
    }
    FUN_0005229c(0,DAT_00053550 /* "broadcast" */,DAT_00053554 /* "net.c" */,0x20c);
  }
  return -1;
}


