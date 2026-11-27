/* 0000e814 FUN_0000e814 */

void FUN_0000e814(int *param_1,char *param_2,size_t param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  iVar1 = param_1[2];
  iVar2 = *(int *)(iVar1 + 0x46c);
  if (iVar2 == 0) {
    if (*param_2 == -1) {
      uVar3 = 1;
      goto LAB_0000e888;
    }
  }
  else if (iVar2 == 1) {
    if (*param_2 == '\x10') {
      uVar3 = 2;
      goto LAB_0000e888;
    }
  }
  else {
    if (iVar2 == 2) {
      *param_2 = '\x11';
      iVar1 = param_1[2];
      uVar3 = 3;
      goto LAB_0000e888;
    }
    if (iVar2 == 3) {
      *param_2 = -0x12;
      iVar1 = param_1[2];
    }
  }
  uVar3 = 0;
LAB_0000e888:
  *(undefined4 *)(iVar1 + 0x46c) = uVar3;
  write(*param_1,param_2,param_3);
  return;
}


