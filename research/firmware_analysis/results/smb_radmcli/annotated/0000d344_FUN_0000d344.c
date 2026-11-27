/* 0000d344 FUN_0000d344 */

void FUN_0000d344(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char acStack_11c [256];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*DAT_0000d3a8 <= param_1) {
    uStack_8 = param_3;
    uStack_4 = param_4;
    piVar1 = __errno_location();
    iVar3 = *piVar1;
    iVar2 = vsnprintf(acStack_11c,0xff,param_2,&uStack_8);
    if (0 < iVar2) {
      FUN_0000d324(acStack_11c,iVar2);
    }
    *piVar1 = iVar3;
  }
  return;
}


