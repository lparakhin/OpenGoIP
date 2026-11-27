/* 00012230 FUN_00012230 */

int FUN_00012230(int param_1,byte *param_2,size_t param_3,int param_4)

{
  byte bVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  
  if (((*(int *)(param_1 + 4) != 1) || (*(int *)(param_1 + 0x4c) != 4)) ||
     (*(int *)(param_1 + 0x2c) != 0)) {
    *(undefined4 *)(param_1 + 0x48) = 0x19;
    return -1;
  }
  if (*(int *)(param_1 + 0x48c) == 0) {
    iVar4 = send(*(int *)(param_1 + 0xc),param_2,param_3,param_4);
  }
  else {
    iVar6 = 0;
    if (0x400 < param_3) {
      iVar6 = 0;
      do {
        bVar1 = *(byte *)(param_1 + 0x490);
        uVar3 = 0;
        pbVar5 = param_2;
        do {
          param_2 = pbVar5 + 1;
          iVar4 = uVar3 + param_1;
          uVar3 = uVar3 + 1;
          *(byte *)(iVar4 + 0x8c) = *pbVar5 ^ bVar1;
          pbVar5 = param_2;
        } while (uVar3 < 0x400);
        iVar4 = send(*(int *)(param_1 + 0xc),(void *)(param_1 + 0x8c),0x400,param_4);
        if (iVar4 != 0x400) goto LAB_00012338;
        param_3 = param_3 - 0x400;
        iVar6 = iVar6 + 0x400;
      } while (0x400 < param_3);
    }
    iVar4 = iVar6;
    if (param_3 != 0) {
      uVar3 = 0;
      if (param_3 != 0) {
        bVar1 = *(byte *)(param_1 + 0x490);
        do {
          iVar4 = uVar3 + param_1;
          uVar3 = uVar3 + 1;
          *(byte *)(iVar4 + 0x8c) = *param_2 ^ bVar1;
          param_2 = param_2 + 1;
        } while (uVar3 < param_3);
      }
      iVar4 = send(*(int *)(param_1 + 0xc),(void *)(param_1 + 0x8c),param_3,param_4);
LAB_00012338:
      if (-1 < iVar4) {
        iVar4 = iVar6 + iVar4;
      }
    }
  }
  if (iVar4 < 0) {
    piVar2 = __errno_location();
    *(int *)(param_1 + 0x48) = *piVar2;
  }
  else if (((*(int *)(param_1 + 0x20) != 0) && (*(int *)(param_1 + 0x60) != 0)) &&
          (*(int *)(param_1 + 0x5c) == 0)) {
    thunk_FUN_0001f920(*(undefined4 *)(param_1 + 0x58));
    FUN_00010adc(param_1);
  }
  return iVar4;
}


