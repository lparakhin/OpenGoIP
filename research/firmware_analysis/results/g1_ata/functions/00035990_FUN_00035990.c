/* 00035990 FUN_00035990 */

undefined4 FUN_00035990(int param_1,undefined4 param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined1 local_18;
  undefined1 local_17;
  
  uVar2 = DAT_00035a48;
  local_18 = 0;
  local_17 = 0;
  FUN_0003e1e4(0,DAT_00035a4c,DAT_00035a50,100,DAT_00035a48,
               *(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1);
  pcVar1 = (char *)FUN_0002540c(uVar2,*(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    FUN_0003e1e4(0,DAT_00035a4c,DAT_00035a50,0x67,DAT_00035a54,param_2,pcVar1);
    uVar2 = FUN_0001cb10(param_2,pcVar1,&local_18);
    return uVar2;
  }
  return 0;
}


