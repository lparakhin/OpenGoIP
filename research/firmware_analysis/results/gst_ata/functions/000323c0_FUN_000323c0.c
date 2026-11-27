/* 000323c0 FUN_000323c0 */

undefined4 FUN_000323c0(char *param_1,char *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  char acStack_48 [12];
  char acStack_3c [12];
  char local_30 [4];
  char local_2c [8];
  
  if (param_1 == (char *)0x0 || param_2 == (char *)0x0) {
    uVar1 = 1;
  }
  else {
    uVar4 = 0;
    param_1[0xe] = '\0';
    memset(acStack_3c,0,10);
    memset(acStack_48,0,10);
    uVar5 = uVar4;
    uVar6 = uVar4;
    uVar7 = uVar4;
    uVar8 = uVar4;
    do {
      if ((uVar5 & 1) == 0) {
        acStack_3c[uVar6] = param_1[uVar5];
        local_30[0] = '\0';
        local_30[1] = '\0';
        local_30[2] = 0;
        sprintf(local_30,DAT_00032558);
        iVar2 = atoi(local_30);
        uVar6 = uVar6 + 1;
        uVar7 = uVar7 + iVar2;
      }
      else {
        acStack_48[uVar8] = param_1[uVar5];
        local_30[2] = 0;
        local_30[0] = '\0';
        local_30[1] = '\0';
        sprintf(local_30,DAT_00032558);
        iVar2 = atoi(local_30);
        iVar3 = FUN_00058548(iVar2 << 1,10);
        FUN_00058768(iVar2 << 1,10);
        uVar4 = uVar4 + iVar3 + extraout_r1;
        uVar8 = uVar8 + 1;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 != 0xe);
    iVar2 = uVar7 + uVar4;
    if (99 < iVar2) {
      FUN_00058768(iVar2,100);
      iVar2 = extraout_r1_00;
    }
    FUN_00058768(iVar2,10);
    iVar3 = extraout_r1_01;
    if (extraout_r1_01 != 0) {
      iVar3 = FUN_00058548(iVar2,10);
      iVar3 = (iVar3 + 1) * 10 - iVar2;
    }
    local_2c[0] = '\0';
    local_2c[1] = '\0';
    sprintf(local_2c,DAT_0003255c,iVar3);
    strcat(param_2,param_1);
    strcat(param_2,local_2c);
    uVar1 = 0;
  }
  return uVar1;
}


