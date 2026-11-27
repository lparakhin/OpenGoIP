/* 0000dbe8 FUN_0000dbe8 */

int FUN_0000dbe8(undefined4 param_1,uint *param_2,undefined4 param_3)

{
  int __fd;
  int iVar1;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  __fd = FUN_0000db24();
  if (((-1 < __fd) && (iVar1 = FUN_0000f850(param_2,param_3), iVar1 != 0)) &&
     ((*param_2 & 0xffff) == 2)) {
    uStack_18 = 1;
    uStack_14 = 5;
    iVar1 = setsockopt(__fd,1,0xd,&uStack_18,8);
    if ((-1 < iVar1) && (iVar1 = listen(__fd,8), -1 < iVar1)) {
      return __fd;
    }
  }
  return -1;
}


