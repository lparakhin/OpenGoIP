/* 00017f28 dprint */

void dprint(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char acStack_124 [256];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*DAT_00017f88 <= param_1) {
    uStack_8 = param_3;
    uStack_4 = param_4;
    piVar1 = __errno_location();
    iVar3 = *piVar1;
    iVar2 = vsnprintf(acStack_124,0xff,param_2,&uStack_8);
    if (0 < iVar2) {
      FUN_00017efc(acStack_124);
    }
    piVar1 = __errno_location();
    *piVar1 = iVar3;
  }
  return;
}


