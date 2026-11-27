/* 00009d94 FUN_00009d94 */

int FUN_00009d94(int param_1,char *param_2,char *param_3)

{
  int iVar1;
  
  if (param_1 != 0) {
    do {
      iVar1 = strcmp(param_2,*(char **)(param_1 + 0x18));
      if ((iVar1 == 0) &&
         ((*(char **)(param_1 + 0x1c) == (char *)0x0 ||
          (iVar1 = strcmp(param_3,*(char **)(param_1 + 0x1c)), iVar1 == 0)))) {
        return param_1;
      }
      param_1 = *(int *)(param_1 + 0x28);
    } while (param_1 != 0);
  }
  return 0;
}


