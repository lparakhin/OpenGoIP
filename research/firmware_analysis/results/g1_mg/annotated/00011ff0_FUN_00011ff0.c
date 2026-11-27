/* 00011ff0 FUN_00011ff0 */

undefined4 * FUN_00011ff0(undefined4 *param_1,undefined1 *param_2,uint *param_3)

{
  int iVar1;
  undefined4 *__s;
  undefined4 uVar2;
  ssize_t sVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  char local_30;
  byte local_2f;
  undefined4 local_2c;
  undefined1 local_28 [4];
  
  if ((param_1[0xb] == 0) || (*param_3 < 0x10)) {
    uVar2 = 0x16;
  }
  else {
    if (param_1[0x13] != 4) {
      return (undefined4 *)0x0;
    }
    local_28._0_2_ = local_28._1_2_;
    iVar1 = FUN_0001005c(param_1[3],&local_30,10,0);
    if (iVar1 != 0) {
      param_1[0x12] = iVar1;
      FUN_00010894(param_1,8);
      return (undefined4 *)0x0;
    }
    if (local_30 != -0x25) {
      if (local_2f == 0) {
        param_2[3] = SUB21(local_28._0_2_,1);
        *param_2 = 2;
        *(undefined4 *)(param_2 + 4) = local_2c;
        param_2[1] = local_2f;
        param_2[2] = (char)local_28._0_2_;
        __s = (undefined4 *)malloc(0x504);
        memset(__s,0,0x504);
        uVar2 = param_1[0x19];
        uVar6 = param_1[0x1a];
        uVar7 = param_1[0x1b];
        uVar8 = param_1[0x1c];
        *__s = *param_1;
        __s[7] = param_1[7];
        uVar9 = param_1[1];
        uVar10 = param_1[2];
        uVar14 = param_1[3];
        uVar11 = param_1[6];
        uVar13 = param_1[0x123];
        uVar12 = param_1[0x124];
        __s[0x13] = 4;
        __s[4] = 0xffffffff;
        __s[1] = uVar9;
        __s[2] = uVar10;
        __s[6] = uVar11;
        __s[3] = uVar14;
        __s[0x19] = uVar2;
        __s[0x1a] = uVar6;
        __s[0x1b] = uVar7;
        __s[0x1c] = uVar8;
        __s[0x123] = uVar13;
        __s[0x124] = uVar12;
        FUN_00017ca0(uVar14,param_1,DAT_00012220);
        FUN_00017ca0(param_1[3],param_1,DAT_00012224);
        param_1[3] = 0xffffffff;
        thunk_FUN_0001f920(param_1[0x16]);
        FUN_0001ce80(DAT_00012228,param_1,DAT_0001222c,0x10);
        return __s;
      }
      param_1[0x12] = (uint)local_2f;
      return (undefined4 *)0x0;
    }
    if (local_2f == 0) {
      local_2f = 1;
      iVar1 = 9;
      do {
        sVar3 = send(param_1[3],&local_30,10,0x40);
        iVar1 = iVar1 + -1;
        if (-1 < sVar3) break;
        piVar4 = __errno_location();
        iVar5 = *piVar4;
        if ((iVar5 != 0xb) && (iVar5 != 4)) {
          param_1[0x12] = iVar5;
          return (undefined4 *)0x0;
        }
      } while (iVar1 != -1);
    }
    else if (local_2f == 1) {
      piVar4 = (int *)param_1[0x16];
      param_1[0x18] = 1;
      *piVar4 = param_1[0x15] * 1000;
      FUN_0001fc90(piVar4,1);
      param_1[0x17] = 0;
    }
    uVar2 = 4;
  }
  param_1[0x12] = uVar2;
  return (undefined4 *)0x0;
}


