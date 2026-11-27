/* 00017d4c file_input */

undefined4 file_input(int param_1,char *param_2,int param_3)

{
  char *pcVar1;
  
  pcVar1 = fgets(param_2,param_3,*(FILE **)(param_1 + 0x10));
  if (pcVar1 != (char *)0x0) {
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
    return 0;
  }
  return 0xffffffff;
}


