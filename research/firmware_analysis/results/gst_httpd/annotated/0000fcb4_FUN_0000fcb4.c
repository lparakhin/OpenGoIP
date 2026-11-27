/* 0000fcb4 FUN_0000fcb4 */

undefined4 FUN_0000fcb4(int param_1,char *param_2,int param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  
  pcVar1 = fgets(param_2,param_3,*(FILE **)(param_1 + 0x10));
  if (pcVar1 == (char *)0x0) {
    return 0;
  }
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  if ((*param_2 != '%') || (param_2[1] != '%')) {
    return 0;
  }
  if (param_2[2] == '\n') {
    return 0xffffffff;
  }
  if (param_2[2] != '\r') {
    return 0;
  }
  if (param_2[3] == '\n') {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


