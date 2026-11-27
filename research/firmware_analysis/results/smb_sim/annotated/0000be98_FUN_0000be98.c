/* 0000be98 FUN_0000be98 */

undefined4 FUN_0000be98(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00011018(*(undefined4 *)(param_1 + 0x248));
  while( true ) {
    if (iVar1 == 0) {
      FUN_00010ccc(*(undefined4 *)(param_1 + 0x248),param_2);
      return 0;
    }
    piVar2 = (int *)FUN_00011030(iVar1);
    if (*param_2 == *piVar2) break;
    iVar1 = FUN_00011028(iVar1);
  }
  FUN_0000bf0c(param_2);
  return 0xffffffff;
}


