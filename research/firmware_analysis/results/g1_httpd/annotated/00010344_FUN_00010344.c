/* 00010344 FUN_00010344 */

void FUN_00010344(int param_1,char *param_2)

{
  int iVar1;
  size_t sVar2;
  
  iVar1 = FUN_00010604(param_1,*(undefined4 *)(param_1 + 0x10));
  if (iVar1 == 0) {
    FUN_000100f8(param_1);
  }
  sVar2 = strlen(param_2);
  FUN_0000fd8c(param_1,*(undefined4 *)(param_1 + 0x10),sVar2);
  FUN_0000eb54(param_1,param_2);
  return;
}


