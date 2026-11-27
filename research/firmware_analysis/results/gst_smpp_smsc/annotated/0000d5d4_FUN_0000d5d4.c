/* 0000d5d4 FUN_0000d5d4 */

int FUN_0000d5d4(undefined4 param_1,short *param_2,undefined4 param_3,undefined4 param_4)

{
  int __fd;
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  short *psVar4;
  undefined4 local_18;
  undefined4 local_14;
  
  psVar4 = param_2;
  local_18 = param_3;
  local_14 = param_4;
  __fd = FUN_0000d4d8();
  if (((-1 < __fd) && (iVar1 = FUN_0000f59c(param_2,param_3), iVar1 != 0)) && (*param_2 == 2)) {
    local_14 = 5;
    local_18 = 1;
    uVar3 = 8;
    iVar1 = setsockopt(__fd,1,0xd,&local_18,8);
    if (iVar1 < 0) {
      uVar2 = 0x9e;
    }
    else {
      iVar1 = listen(__fd,8);
      if (-1 < iVar1) {
        return __fd;
      }
      uVar2 = 0xa3;
    }
    FUN_0000d098(0,DAT_0000d684 /* "tcp_listen" */,DAT_0000d688 /* "net.c" */,uVar2,uVar3,psVar4);
  }
  return -1;
}


