/* 0000f714 FUN_0000f714 */

undefined4 FUN_0000f714(undefined4 param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined1 local_15;
  
  iVar2 = 0;
  if (0 < param_3) {
    do {
      iVar1 = FUN_0000f604(param_1,&local_15);
      iVar2 = iVar2 + 1;
      if (iVar1 < 1) {
        return 0;
      }
      *param_2 = local_15;
      param_2 = param_2 + 1;
    } while (iVar2 < param_3);
  }
  return 1;
}


