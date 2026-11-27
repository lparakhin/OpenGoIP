/* 000267ec FUN_000267ec */

void FUN_000267ec(int param_1,int param_2)

{
  long lVar1;
  char *__s;
  int extraout_r1;
  int iVar2;
  int *piVar3;
  char acStack_78 [64];
  char acStack_38 [32];
  
  if (param_2 != 0) {
    if (param_2 < 2) {
      iVar2 = 2;
      __s = DAT_00026b28;
    }
    else {
      __s = acStack_38;
      memset(__s,0,0x20);
      iVar2 = sprintf(__s,DAT_00026b2c /* "hu %d" */,param_2);
    }
    FUN_000310d4(param_1,__s,iVar2);
  }
  thunk_FUN_00054f38(*(undefined4 *)(param_1 + 0x6b8));
  *(undefined4 *)(param_1 + 0x608) = 0;
  *(undefined4 *)(param_1 + 0x6c0) = 0;
  if (*(void **)(param_1 + 0x6d8) != (void *)0x0) {
    free(*(void **)(param_1 + 0x6d8));
  }
  *(undefined4 *)(param_1 + 0x6d8) = 0;
  *(undefined4 *)(param_1 + 0x6c4) = 0;
  *(undefined4 *)(param_1 + 0x550) = 0;
  if (*(int *)(param_1 + 0x508) != 0) {
    FUN_00055218(*(undefined4 *)(param_1 + 0x6b0),0xffffffff);
    *(undefined4 *)(param_1 + 0x6bc) = 0;
  }
  if ((*(int *)(param_1 + 0xfe4) != 0) && (*(int *)(param_1 + 0x508) == 0)) {
    FUN_0003202c(param_1,DAT_00026b30 /* "call done:0" */);
  }
  *(undefined4 *)(param_1 + 0x50c) = 0;
  FUN_00034abc(param_1 + 0x114,*(undefined4 *)(param_1 + 0x618),1);
  FUN_00055e90(*(undefined4 *)(param_1 + 0x614));
  if (((*(int *)(param_1 + 0x554) == 1) && (iVar2 = FUN_00025870(param_1), 0 < iVar2)) &&
     (*(int *)(param_1 + DAT_00026b34) == 0)) {
    memset(acStack_78,0,0x40);
    FUN_000520dc(0,DAT_00026b40 /* "fxo_hook_down" */,DAT_00026b3c /* "fxo.c" */,0xb8,DAT_00026b38 /* "stop call out %d second!" */,iVar2);
    piVar3 = *(int **)(param_1 + 0xff0);
    lVar1 = random();
    FUN_00058768(lVar1,1000);
    *piVar3 = iVar2 * 1000 + extraout_r1;
    FUN_00055218(*(undefined4 *)(param_1 + 0xff0),1);
    *(undefined4 *)(param_1 + 0xff4) = 1;
    FUN_000310d4(param_1,DAT_00026b44 /* "HWINDISABLE2" */,0xc);
    snprintf(acStack_78,0x20,DAT_00026b48 /* "%s %d" */,DAT_00026b4c /* "fxo_hook_down" */,0xbd);
    sprintf(acStack_38,DAT_00026b50 /* "LINE%d_%s" */,*(int *)(param_1 + 0x2ac) + 1,DAT_00026b54 /* "HWDIS" */);
    FUN_00054b2c(acStack_38,acStack_78);
  }
  FUN_00046420(*(undefined4 *)(param_1 + 0x298));
  *(undefined4 *)(param_1 + 0x554) = 0;
  if (*(void **)(param_1 + 0x5ec) != (void *)0x0) {
    free(*(void **)(param_1 + 0x5ec));
  }
  *(undefined4 *)(param_1 + 0x5ec) = 0;
  memset((void *)(param_1 + 0x474),0,0x80);
  sprintf(acStack_38,DAT_00026b58 /* "LINE%d_STATE" */,*(int *)(param_1 + 0x2ac) + 1);
  FUN_00054b2c(acStack_38,DAT_00026b5c /* "IDLE" */);
  FUN_00044b2c(param_1,DAT_00026b5c /* "IDLE" */,0);
  FUN_00047fbc(*(undefined4 *)(*(int *)(param_1 + 0x60c) + 0x160));
  memset((void *)(param_1 + 0x2b4),0,0x40);
  if (*(int *)(param_1 + 0xfe4) == 0) {
    FUN_00046ac0(param_1);
    FUN_00046e00(*(undefined4 *)(param_1 + 0x29c));
  }
  *(undefined4 *)(param_1 + 0xfe4) = 0;
  FUN_0003129c(param_1,DAT_00026b60 /* "MIDLE" */,5);
  if (*(int *)(*(int *)(param_1 + 0x60c) + 0x26c) == 1) {
    FUN_00031608(param_1);
  }
  FUN_00016dbc(param_1);
  if (*(char *)(param_1 + DAT_00026b64) != '\0') {
    FUN_000265dc(param_1);
  }
  *(undefined4 *)(param_1 + DAT_00026b34) = 0;
  *(undefined4 *)(param_1 + 0x508) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x60c) + 0x27c) = 0xffffffff;
  thunk_FUN_00054f38(*(undefined4 *)(param_1 + 0x6b4));
  iVar2 = *(int *)(*(int *)(param_1 + 0x60c) + 0x16c);
  if ((iVar2 != 0) && (*(int *)(iVar2 + 0xa0) != 0)) {
    *(undefined4 *)(iVar2 + 0xa0) = 0;
    FUN_0000d924(*(undefined4 *)(param_1 + 0x60c));
    if (*(char *)(*(int *)(*(int *)(param_1 + 0x60c) + 0x16c) + 0x98) == '\x02') {
      FUN_0000dac0();
    }
  }
  FUN_0000f3e8(*(undefined4 *)(*(int *)(param_1 + 0x60c) + 0x16c));
  return;
}


