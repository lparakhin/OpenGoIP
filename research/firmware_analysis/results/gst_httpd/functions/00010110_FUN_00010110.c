/* 00010110 FUN_00010110 */

undefined4 FUN_00010110(int param_1,char *param_2,int param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  
  pcVar1 = fgets(param_2,param_3,*(FILE **)(param_1 + 0x10));
  if (pcVar1 == (char *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  }
  return uVar2;
}


