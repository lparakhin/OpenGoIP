/* 0000dba4 FUN_0000dba4 */

void FUN_0000dba4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,char *param_5
                 )

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char acStack_250 [300];
  char acStack_124 [255];
  undefined1 local_25;
  undefined1 *local_24;
  
  if (*(int *)(DAT_0000dc34 + -0xfec) <= param_1) {
    piVar1 = __errno_location();
    iVar3 = *piVar1;
    local_24 = &stack0x00000004;
    vsnprintf(acStack_124,0xff,param_5,local_24);
    local_25 = 0;
    iVar2 = snprintf(acStack_250,DAT_0000dc38,DAT_0000dc3c /* "  %s(): %s: %d: %s\n" */,param_2,param_3,param_4,acStack_124);
    if (0 < iVar2) {
      FUN_0000d5b0(acStack_250);
    }
    *piVar1 = iVar3;
  }
  return;
}


