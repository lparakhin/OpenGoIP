/* 00015fb4 dlog */

void dlog(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,char *param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char acStack_884 [1124];
  char acStack_420 [1023];
  undefined1 local_21;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  
  if (*DAT_000160ac <= param_1) {
    local_20 = param_4;
    local_1c = param_3;
    local_18 = param_2;
    local_14 = param_1;
    piVar1 = __errno_location();
    iVar3 = *piVar1;
    vsnprintf(acStack_420,0x3ff,param_5,&stack0x00000004);
    local_21 = 0;
    iVar2 = snprintf(acStack_884,0x463,DAT_000160b0 /*   %s(): %s: %d: %s\n */,local_18,local_1c,local_20,acStack_420);
    if (0 < iVar2) {
      FUN_00015ee8(acStack_884,iVar2);
    }
    piVar1 = __errno_location();
    *piVar1 = iVar3;
  }
  return;
}


