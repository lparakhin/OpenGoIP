/* 0002865c FUN_0002865c */

int FUN_0002865c(undefined4 param_1,short *param_2,undefined4 param_3)

{
  int __fd;
  int iVar1;
  undefined4 local_18;
  undefined4 local_14;
  
  __fd = FUN_00028598();
  if (((-1 < __fd) && (iVar1 = FUN_0002a484(param_2,param_3), iVar1 != 0)) && (*param_2 == 2)) {
    local_18 = 1;
    local_14 = 5;
    iVar1 = setsockopt(__fd,1,0xd,&local_18,8);
    if (-1 < iVar1) {
      iVar1 = listen(__fd,8);
      if (-1 < iVar1) {
        return __fd;
      }
      return -1;
    }
  }
  return -1;
}


