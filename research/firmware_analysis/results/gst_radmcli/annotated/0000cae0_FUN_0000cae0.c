/* 0000cae0 FUN_0000cae0 */

void FUN_0000cae0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,char *param_5
                 )

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char acStack_888 [1124];
  char acStack_424 [1023];
  undefined1 local_25;
  undefined1 *local_24;
  
  if (*(int *)(DAT_0000cb80 + -0xfec) <= param_1) {
    piVar1 = __errno_location();
    iVar3 = *piVar1;
    local_24 = &stack0x00000004;
    vsnprintf(acStack_424,DAT_0000cb84,param_5,local_24);
    local_25 = 0;
    iVar2 = snprintf(acStack_888,DAT_0000cb88,DAT_0000cb8c /* "  %s(): %s: %d: %s\n" */,param_2,param_3,param_4,acStack_424);
    if (0 < iVar2) {
      FUN_0000c4ec(acStack_888);
    }
    *piVar1 = iVar3;
  }
  return;
}


