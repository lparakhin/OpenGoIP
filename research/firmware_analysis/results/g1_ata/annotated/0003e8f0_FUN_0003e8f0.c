/* 0003e8f0 FUN_0003e8f0 */

int FUN_0003e8f0(undefined4 param_1,uint *param_2,undefined4 param_3)

{
  int __fd;
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  __fd = FUN_0003e7e8();
  if (((-1 < __fd) && (iVar1 = FUN_00040bac(param_2,param_3), iVar1 != 0)) &&
     ((*param_2 & 0xffff) == 2)) {
    uStack_18 = 1;
    uStack_14 = 5;
    iVar1 = setsockopt(__fd,1,0xd,&uStack_18,8);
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
    FUN_0003e2f0(0,DAT_0003e9a8 /* "tcp_listen" */,DAT_0003e9ac /* "net.c" */,uVar2);
  }
  return -1;
}


