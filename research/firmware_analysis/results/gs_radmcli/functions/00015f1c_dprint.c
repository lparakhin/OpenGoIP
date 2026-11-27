/* 00015f1c dprint */

void dprint(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  char acStack_12c [256];
  int local_2c;
  int local_28;
  undefined4 *local_24;
  int local_20;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*DAT_00015fb0 <= param_1) {
    local_20 = param_1;
    uStack_8 = param_3;
    uStack_4 = param_4;
    piVar1 = __errno_location();
    local_2c = *piVar1;
    local_24 = &uStack_8;
    local_28 = vsnprintf(acStack_12c,0xff,param_2,local_24);
    if (0 < local_28) {
      FUN_00015ee8(acStack_12c,local_28);
    }
    piVar1 = __errno_location();
    *piVar1 = local_2c;
  }
  return;
}


