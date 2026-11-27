/* 0003bcec FUN_0003bcec */

void FUN_0003bcec(int *param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int extraout_r1;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  FUN_00058768(param_2,0x3c);
  iVar3 = FUN_00058548(param_2,0x3c);
  iVar3 = extraout_r1 + iVar3;
  if (iVar3 != 0) {
    iVar3 = 1;
  }
  iVar6 = 0;
  do {
    if (iVar6 == 0) {
      iVar4 = *param_1;
    }
    else {
      iVar4 = param_1[1];
    }
    if (iVar4 != 0) {
      if (param_2 == 0) {
        *(int *)(iVar4 + 8) = *(int *)(iVar4 + 8) + 1;
      }
      else if (0 < param_2) {
        *(int *)(iVar4 + 8) = *(int *)(iVar4 + 8) + 1;
        *(int *)(iVar4 + 0xc) = *(int *)(iVar4 + 0xc) + 1;
        *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + iVar3;
      }
      if ((*(int *)(iVar4 + 0x20) == 0) &&
         ((((*(int *)(iVar4 + 0x14) != 0 && (*(int *)(iVar4 + 0x14) <= *(int *)(iVar4 + 8))) ||
           ((*(int *)(iVar4 + 0x1c) != 0 && (*(int *)(iVar4 + 0x1c) <= *(int *)(iVar4 + 0x10))))) ||
          ((*(int *)(iVar4 + 0x18) != 0 && (*(int *)(iVar4 + 0x18) <= *(int *)(iVar4 + 0xc))))))) {
        FUN_0003bb84(iVar4);
      }
    }
    piVar1 = DAT_0003be9c;
    iVar6 = iVar6 + 1;
  } while (iVar6 != 2);
  if (*param_1 == 0) {
    return;
  }
  if (*(int *)(*param_1 + 0x20) != 0) {
    return;
  }
  iVar3 = 0;
  while( true ) {
    if (*piVar1 <= iVar3) {
      return;
    }
    iVar6 = FUN_00022d38(iVar3);
    iVar5 = **(int **)(*(int *)(iVar6 + 0x60c) + 0x9a0);
    if ((iVar5 != 0) && (*(int *)(iVar5 + 0x20) == 2)) break;
    iVar3 = iVar3 + 1;
  }
  iVar3 = FUN_0003a074(*(undefined4 *)(param_1[3] + 0x10c),*(int *)(iVar6 + 0x60c) + 0x284);
  if (-1 < iVar3) {
    *(undefined4 *)(iVar5 + 0x20) = 3;
    uVar2 = DAT_0003bea0;
    *(int *)(iVar5 + 0x44) = param_1[3];
    *(undefined4 *)(iVar4 + 0x48) = 0;
    *(undefined4 *)(*(int *)(iVar4 + 0x34) + 8) = uVar2;
    **(undefined4 **)(iVar4 + 0x34) = DAT_0003bea4;
    thunk_FUN_00054f38(*(undefined4 *)(iVar4 + 0x34));
    FUN_00055218(*(undefined4 *)(iVar4 + 0x34),1);
    return;
  }
  return;
}


