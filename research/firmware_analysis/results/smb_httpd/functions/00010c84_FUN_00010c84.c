/* 00010c84 FUN_00010c84 */

undefined4 FUN_00010c84(int param_1,char *param_2,int param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  int extraout_r3;
  int iVar3;
  
  pcVar1 = fgets(param_2,param_3,*(FILE **)(param_1 + 0x10));
  iVar3 = extraout_r3;
  if (pcVar1 != (char *)0x0) {
    iVar3 = *(int *)(param_1 + 0xc);
  }
  uVar2 = 0;
  if (pcVar1 != (char *)0x0) {
    *(int *)(param_1 + 0xc) = iVar3 + 1;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


