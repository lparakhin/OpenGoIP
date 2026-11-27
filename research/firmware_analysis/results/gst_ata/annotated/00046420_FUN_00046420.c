/* 00046420 FUN_00046420 */

void FUN_00046420(int *param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  int extraout_r1;
  int extraout_r3;
  uint uVar5;
  int iVar6;
  int iVar7;
  char acStack_58 [32];
  char acStack_38 [32];
  
  if (((param_1 != (int *)0x0) && (param_1[1] != 0)) && (-1 < param_1[7])) {
    iVar6 = *param_1;
    thunk_FUN_00054f38();
    if (*(int *)(iVar6 + DAT_00046674) == 0) {
      iVar1 = FUN_000461a4(*param_1,param_1 + 4,param_1[7]);
      param_1[7] = iVar1;
      FUN_00044cf0(iVar6,iVar1);
      if (((param_1[9] == 0) && (*(int *)(iVar6 + 0xfe4) != 1)) && (0 < param_1[7])) {
        pcVar2 = (char *)FUN_00031390(DAT_00046678 /* "L%d_SIM_EXP_UNIT" */,*(int *)(*param_1 + 0x2ac) + 1);
        if ((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) {
          iVar1 = 1;
        }
        else {
          iVar1 = atoi(pcVar2);
          if (iVar1 < 1) {
            iVar1 = 1;
          }
        }
        iVar7 = param_1[7];
        iVar3 = FUN_00058548(iVar7,iVar1);
        iVar3 = iVar1 * iVar3;
        FUN_00058768(iVar7,iVar1);
        if (extraout_r1 == 0) {
          iVar1 = 0;
        }
        iVar1 = iVar1 + iVar3;
        param_1[7] = iVar1;
        iVar1 = param_1[6] - iVar1;
        iVar3 = extraout_r3;
        if (iVar1 < 1) {
          iVar3 = 0;
        }
        param_1[6] = iVar1;
        if (iVar1 < 1) {
          param_1[6] = iVar3;
        }
        sprintf(acStack_38,DAT_0004667c /* "LINE%d_SIM_REMAIN" */,*(int *)(iVar6 + 0x2ac) + 1);
        sprintf(acStack_58,DAT_00046680,param_1[6]);
        FUN_00054b2c(acStack_38,acStack_58);
        sprintf(acStack_38,DAT_00046684 /* "LINE%d_SIM_REMAIN_M" */,*(int *)(iVar6 + 0x2ac) + 1);
        uVar4 = FUN_00058548(param_1[6],0x3c);
        sprintf(acStack_58,DAT_00046680,uVar4);
        FUN_00054b2c(acStack_38,acStack_58);
        iVar1 = *DAT_00046688 + 1;
        *DAT_00046688 = iVar1;
        if ((0x27 < iVar1) || ((9 < iVar1 && (iVar1 = FUN_00022e04(), iVar1 != 0)))) {
          *DAT_00046688 = 0;
        }
        param_1[7] = 0;
        pcVar2 = (char *)FUN_00031390(DAT_0004668c /* "L%d_SIM_STRP_TIME" */,*(int *)(iVar6 + 0x2ac) + 1);
        if ((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) {
          uVar5 = 600;
        }
        else {
          iVar1 = atoi(pcVar2);
          uVar5 = iVar1 * 0x3c & ~(iVar1 * 0x3c >> 0x1f);
        }
        if ((param_1[6] <= (int)uVar5) && (param_1[8] == 0)) {
          FUN_00055218(param_1[2],0xffffffff);
        }
        uVar4 = FUN_00058548(param_1[6],0x3c);
        FUN_00044954(iVar6,uVar4);
        FUN_00045598(iVar6);
        return;
      }
    }
    param_1[7] = 0;
  }
  return;
}


