/* 00019018 FUN_00019018 */

void FUN_00019018(int *param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  char *extraout_r1;
  undefined8 uVar3;
  
  if (*param_1 == 0) {
    return;
  }
  do {
    if ((((param_1[2] != 0) &&
         (uVar3 = FUN_0001f480(param_1[2],param_2), param_2 = (char *)((ulonglong)uVar3 >> 0x20),
         pcVar1 = (char *)uVar3, pcVar1 != (char *)0x0)) && (*pcVar1 != '\0')) &&
       ((iVar2 = FUN_00018574(*param_1), iVar2 == 0 ||
        (param_2 = pcVar1, *(int *)(iVar2 + 0xc) == 0)))) {
      FUN_00018924(param_1);
      param_2 = extraout_r1;
    }
    param_1 = param_1 + 5;
  } while (*param_1 != 0);
  return;
}


