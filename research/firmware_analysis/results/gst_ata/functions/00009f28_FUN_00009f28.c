/* 00009f28 FUN_00009f28 */

void FUN_00009f28(int param_1,int param_2,int param_3,undefined4 param_4,undefined1 param_5,
                 char *param_6)

{
  int iVar1;
  char *pcVar2;
  
  if (param_2 != 0) {
    iVar1 = FUN_00009c44(param_2,param_3,param_4,param_5,0,param_2,param_3);
    if (iVar1 != 0) {
      if (param_6 != (char *)0x0) {
        pcVar2 = strdup(param_6);
        *(char **)(iVar1 + 0x14) = pcVar2;
      }
      *(undefined4 *)(iVar1 + 0x1c) = DAT_00009fb8;
      if (param_3 == 0) {
        FUN_0002338c(*(undefined4 *)(param_1 + 0x154),0,iVar1);
        return;
      }
      FUN_000234fc(*(undefined4 *)(param_1 + 0x154),iVar1);
      return;
    }
  }
  return;
}


