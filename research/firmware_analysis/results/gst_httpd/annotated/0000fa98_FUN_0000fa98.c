/* 0000fa98 FUN_0000fa98 */

void FUN_0000fa98(int param_1,char *param_2)

{
  int iVar1;
  size_t sVar2;
  
  iVar1 = FUN_0000f84c(param_1,*(undefined4 *)(param_1 + 0x10));
  if (iVar1 == 0) {
    FUN_0000f5cc(param_1);
  }
  sVar2 = strlen(param_2);
  FUN_0000f270(param_1,*(undefined4 *)(param_1 + 0x10),sVar2);
  FUN_0000e164(param_1,param_2);
  return;
}


