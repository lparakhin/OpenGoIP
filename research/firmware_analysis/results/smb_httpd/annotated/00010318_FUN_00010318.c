/* 00010318 FUN_00010318 */

void FUN_00010318(int param_1,char *param_2)

{
  int iVar1;
  size_t sVar2;
  
  iVar1 = FUN_000105d8(param_1,*(undefined4 *)(param_1 + 0x10));
  if (iVar1 == 0) {
    FUN_000100cc(param_1);
  }
  sVar2 = strlen(param_2);
  FUN_0000fd60(param_1,*(undefined4 *)(param_1 + 0x10),sVar2);
  FUN_0000eb28(param_1,param_2);
  return;
}


