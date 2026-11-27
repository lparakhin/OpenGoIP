/* 0000d3ac FUN_0000d3ac */

void FUN_0000d3ac(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,char *param_5
                 )

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char acStack_884 [1124];
  char acStack_420 [1023];
  undefined1 local_21;
  
  if (*DAT_0000d43c <= param_1) {
    piVar1 = __errno_location();
    iVar3 = *piVar1;
    vsnprintf(acStack_420,DAT_0000d440,param_5,&stack0x00000004);
    local_21 = 0;
    iVar2 = snprintf(acStack_884,DAT_0000d444,DAT_0000d448 /* "  %s(): %s: %d: %s\n" */,param_2,param_3,param_4,acStack_420);
    if (0 < iVar2) {
      FUN_0000d324(acStack_884,iVar2);
    }
    *piVar1 = iVar3;
  }
  return;
}


