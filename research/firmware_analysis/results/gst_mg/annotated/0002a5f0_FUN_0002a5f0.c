/* 0002a5f0 FUN_0002a5f0 */

void FUN_0002a5f0(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  
  uVar1 = FUN_0002a58c();
  puVar2 = (undefined1 *)FUN_0002a58c(uVar1,8);
  *puVar2 = *param_3;
  puVar2[1] = 1;
  uVar1 = FUN_0002a58c(puVar2 + 2,*(undefined2 *)(param_3 + 4));
  FUN_0002a554(uVar1,*(undefined4 *)(param_3 + 8));
  return;
}


