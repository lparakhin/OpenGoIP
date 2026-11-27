/* 0000c258 FUN_0000c258 */

int FUN_0000c258(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  while( true ) {
    iVar1 = FUN_0000f214(*(undefined4 *)(param_1 + 0x1c),param_4);
    if (iVar1 == 0) {
      (**(code **)(*param_2 + 0x14))(param_2,*(undefined4 *)(param_1 + 0xc),0,0);
      return 0;
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0x1c) + 0x28);
    if ((*(byte *)(iVar1 + 1) & 1) == 0) {
      iVar1 = (**(code **)(*param_2 + 0x14))
                        (param_2,*(undefined4 *)(param_1 + 0xc),iVar1 + 0x10,
                         *(uint *)(iVar1 + 0xc) & 0xffff);
    }
    else {
      iVar1 = (**(code **)(*param_2 + 0x20))
                        (param_2,*(undefined4 *)(param_1 + 0xc),iVar1 + 0x10,
                         *(uint *)(iVar1 + 0xc) & 0xffff);
    }
    if (iVar1 < 0) break;
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  return -1;
}


