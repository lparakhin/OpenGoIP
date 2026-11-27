/* 0000e20c FUN_0000e20c */

void FUN_0000e20c(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iStack_48;
  int local_44 [11];
  
  piVar7 = (int *)(param_1 + 0x1c);
  iVar4 = 0;
  piVar2 = &iStack_48;
  iVar6 = *(int *)(param_1 + 0x50);
  iVar3 = 0;
  piVar1 = piVar7;
  while (iVar3 < iVar6) {
    piVar1 = piVar1 + 1;
    iVar5 = *piVar1;
    iVar3 = iVar3 + 1;
    if (iVar5 != param_2 && iVar5 != 0) {
      local_44[iVar4] = iVar5;
      iVar4 = iVar4 + 1;
    }
  }
  *(int *)(param_1 + 0x50) = iVar4;
  iVar3 = 0xb;
  piVar1 = piVar7;
  do {
    iVar3 = iVar3 + -1;
    piVar1 = piVar1 + 1;
    *piVar1 = 0;
  } while (iVar3 != 0);
  for (iVar3 = 0; iVar3 < iVar4; iVar3 = iVar3 + 1) {
    piVar2 = piVar2 + 1;
    piVar7 = piVar7 + 1;
    *piVar7 = *piVar2;
  }
  if (*(int *)(param_1 + 0x4c) < iVar4) {
    *(int *)(param_1 + 0x4c) = iVar4;
  }
  return;
}


