/* 00019124 FUN_00019124 */

void FUN_00019124(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_c;
  undefined4 uStack_8;
  
  if (*(int *)(param_1 + 0x8ac) != 0) {
    local_c = param_2;
    uStack_8 = param_3;
    ioctl(*(int *)(param_1 + 0xc),300,&local_c,*(int *)(param_1 + 0x8ac),param_1);
  }
  return;
}


