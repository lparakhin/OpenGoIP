/* 00026298 FUN_00026298 */

int FUN_00026298(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  
  FUN_000520dc(0,DAT_00026398 /* "channel_open_dsp" */,DAT_00026390 /* "fxo.c" */,DAT_00026394,DAT_0002638c /* "channel%d open dsp" */,*(int *)(param_1 + 0x2ac) + 1,
               param_3,param_4);
  iVar4 = FUN_00017078(*(undefined4 *)(param_1 + 0x2ac));
  uVar3 = DAT_000263a8;
  uVar2 = DAT_000263a4 /* "FXO %d event socket: %d" */;
  uVar1 = DAT_00026398 /* "channel_open_dsp" */;
  uVar5 = DAT_00026390 /* "fxo.c" */;
  if (iVar4 < 0) {
    FUN_000520dc(0,DAT_00026398 /* "channel_open_dsp" */,DAT_00026390 /* "fxo.c" */,DAT_000263a0,DAT_0002639c /* "Open event device %d error" */,
                 *(undefined4 *)(param_1 + 0x2ac),param_3,param_4);
    param_2 = -1;
  }
  else {
    *(int *)(param_1 + 0x240) = iVar4;
    FUN_000520dc(0,uVar1,uVar5,uVar3,uVar2,*(undefined4 *)(param_1 + 0x2ac),iVar4,param_4);
    FUN_000508ac(iVar4,2,param_1,DAT_000263ac);
    if (param_2 != 0) {
      if (*(char *)(param_1 + 0xff8) == '\0') {
        FUN_0004de34(param_1,DAT_000263b0 /* "HookDown" */,0);
        *(undefined1 *)(param_1 + 0xff8) = 1;
        usleep(DAT_000263b4);
        uVar5 = FUN_00016ff0(*(undefined4 *)(param_1 + 0x244));
        *(undefined4 *)(param_1 + 0x23c) = uVar5;
        param_2 = 0;
      }
      else {
        param_2 = 0;
      }
    }
  }
  return param_2;
}


