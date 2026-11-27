/* 0000dab4 FUN_0000dab4 */

undefined4 FUN_0000dab4(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00010f08(*(undefined4 *)(param_1 + 0x50));
  while( true ) {
    if (iVar1 == 0) {
      FUN_00010bbc(*(undefined4 *)(param_1 + 0x50),param_2);
      return 0;
    }
    piVar2 = (int *)FUN_00010f20(iVar1);
    if (*param_2 == *piVar2) break;
    iVar1 = FUN_00010f18(iVar1);
  }
  FUN_0000db28(param_2);
  return 0xffffffff;
}


