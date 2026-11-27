/* 0000d9dc FUN_0000d9dc */

int FUN_0000d9dc(undefined4 param_1,uint *param_2,undefined4 param_3)

{
  int __fd;
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  __fd = FUN_0000d8d4();
  if (((-1 < __fd) && (iVar1 = FUN_00010564(param_2,param_3), iVar1 != 0)) &&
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
    FUN_0000d44c(0,DAT_0000da94 /* "tcp_listen" */,DAT_0000da98 /* "net.c" */,uVar2);
  }
  return -1;
}


