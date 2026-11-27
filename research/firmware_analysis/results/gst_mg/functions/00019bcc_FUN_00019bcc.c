/* 00019bcc FUN_00019bcc */

int FUN_00019bcc(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  
  if ((*(char *)(param_1 + 1) != -1) && (*(char *)(param_2 + 1) == *(char *)(param_1 + 1))) {
    return 0;
  }
  iVar1 = strcmp((char *)*param_1,(char *)*param_2);
  if (iVar1 != 0) {
    iVar1 = -1;
  }
  return iVar1;
}


