/* 00032f58 FUN_00032f58 */

void FUN_00032f58(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  
  if (param_1 < 0x15) {
    uVar3 = param_1 - 1U & 0x80000007;
    if ((int)uVar3 < 0) {
      uVar3 = ~(~((uVar3 - 1) * 0x20000000) >> 0x1d) + 1;
    }
  }
  else {
    uVar3 = param_1 - 1U & 7;
  }
  if (uVar3 < 8) {
    iVar4 = DAT_00033140 /* "gpio_init" */ + uVar3 * 4;
    uVar5 = *(undefined4 *)(iVar4 + 0x24);
    uVar2 = *(undefined4 *)(iVar4 + 100);
    uVar1 = *(undefined4 *)(iVar4 + 0x44);
  }
  else {
    uVar5 = 0;
    uVar2 = uVar5;
    uVar1 = uVar5;
  }
  if (param_1 < 0x15) {
    FUN_00032ee8(0,DAT_00033144,uVar5);
    FUN_00032ee8(0,DAT_00033148,uVar1);
    FUN_00032ee8(0,DAT_0003314c,uVar2);
    if (param_1 < 9) {
      FUN_00032ee8(0,DAT_00033150,param_2);
      param_2 = 0;
    }
    else {
      if (7 < param_1 - 9U) {
        FUN_00032ee8(0,DAT_00033150,0);
        FUN_00032ee8(0,DAT_00033154,0);
        uVar2 = DAT_00033158;
        goto LAB_00033138;
      }
      FUN_00032ee8(0,DAT_00033150,0);
    }
    FUN_00032ee8(0,DAT_00033154,param_2);
    uVar2 = DAT_00033158;
  }
  else {
    FUN_00032ee8(0,DAT_0003315c,uVar5);
    FUN_00032ee8(0,DAT_00033160,uVar1);
    FUN_00032ee8(0,DAT_00033164,uVar2);
    if (param_1 + -0x14 < 9) {
      FUN_00032ee8(0,DAT_00033168,param_2);
      param_2 = 0;
    }
    else {
      if (7 < param_1 - 0x1dU) {
        if (3 < param_1 - 0x25U) {
          return;
        }
        FUN_00032ee8(0,DAT_00033168,0);
        FUN_00032ee8(0,DAT_0003316c,0);
        uVar2 = DAT_00033170;
        goto LAB_00033138;
      }
      FUN_00032ee8(0,DAT_00033168,0);
    }
    FUN_00032ee8(0,DAT_0003316c,param_2);
    uVar2 = DAT_00033170;
  }
  param_2 = 0;
LAB_00033138:
  FUN_00032ee8(0,uVar2,param_2);
  return;
}


