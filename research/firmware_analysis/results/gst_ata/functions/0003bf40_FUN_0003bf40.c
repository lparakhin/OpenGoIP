/* 0003bf40 FUN_0003bf40 */

void FUN_0003bf40(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = param_1;
  if (*DAT_0003bfcc != 0) {
    param_2 = *(int *)(*(int *)(*(int *)(param_1 + 0x40) + 0x10c) + 0x2ac) + 1;
    param_3 = *(undefined4 *)(param_1 + 4);
    iVar1 = DAT_0003bfd0;
    param_4 = DAT_0003bfdc;
    FUN_000520dc(0,DAT_0003bfd4,DAT_0003bfd8,0x10c,DAT_0003bfd0,param_2,param_3,DAT_0003bfdc);
  }
  FUN_00039890(*(undefined4 *)(param_1 + 4),DAT_0003bfe0,
               *(int *)(*(int *)(*(int *)(param_1 + 0x40) + 0x10c) + 0x2ac) + 1,DAT_0003bfdc,iVar1,
               param_2,param_3,param_4);
  FUN_0003aa98(param_1,0xffffffff);
  return;
}


