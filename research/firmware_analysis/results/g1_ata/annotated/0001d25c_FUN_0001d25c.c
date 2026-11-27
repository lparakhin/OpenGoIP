/* 0001d25c FUN_0001d25c */

void FUN_0001d25c(int param_1,int param_2)

{
  long lVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  char acStack_54 [32];
  char acStack_34 [32];
  
  if (param_2 != 0) {
    if (param_2 < 2) {
      iVar4 = 2;
      pcVar3 = DAT_0001d4c0;
    }
    else {
      pcVar3 = acStack_34;
      memset(pcVar3,0,0x20);
      iVar4 = sprintf(pcVar3,DAT_0001d4c4 /* "hu %d" */,param_2);
    }
    FUN_0002512c(param_1,pcVar3,iVar4);
  }
  *(undefined4 *)(param_1 + 0x674) = 0;
  if (*(void **)(param_1 + 0x68c) != (void *)0x0) {
    free(*(void **)(param_1 + 0x68c));
  }
  *(undefined4 *)(param_1 + 0x68c) = 0;
  *(undefined4 *)(param_1 + 0x678) = 0;
  *(undefined4 *)(param_1 + 0x540) = 0;
  if (*(int *)(param_1 + 0x500) != 0) {
    FUN_00041600(*(undefined4 *)(param_1 + 0x668),0xffffffff);
    *(undefined4 *)(param_1 + 0x670) = 0;
  }
  if ((*(int *)(param_1 + 0x80c) != 0) && (*(int *)(param_1 + 0x500) == 0)) {
    FUN_00025d08(param_1,DAT_0001d4c8 /* "call done:0" */);
  }
  *(undefined4 *)(param_1 + 0x504) = 0;
  FUN_000423a4(*(undefined4 *)(param_1 + 0x5cc));
  if ((*(int *)(param_1 + 0x544) == 1) && (iVar4 = FUN_0001d0f4(param_1), 0 < iVar4)) {
    FUN_0003e1e4(0,DAT_0001d4d4 /* "fxo_hook_down" */,DAT_0001d4d0 /* "fxo.c" */,0x96,DAT_0001d4cc /* "stop call out %d second!" */,iVar4);
    piVar6 = *(int **)(param_1 + 0x814);
    lVar1 = random();
    iVar2 = FUN_000446dc(lVar1,1000);
    uVar5 = *(undefined4 *)(param_1 + 0x814);
    *piVar6 = iVar4 * 1000 + iVar2;
    FUN_00041600(uVar5,1);
    *(undefined4 *)(param_1 + 0x818) = 1;
    FUN_0002512c(param_1,DAT_0001d4d8 /* "HWINDISABLE" */,0xb);
  }
  *(undefined4 *)(param_1 + 0x500) = 0;
  FUN_00033c44(*(undefined4 *)(param_1 + 0x294));
  *(undefined4 *)(param_1 + 0x544) = 0;
  memset((void *)(param_1 + 0x46c),0,0x80);
  if (*(void **)(param_1 + 0x5bc) != (void *)0x0) {
    free(*(void **)(param_1 + 0x5bc));
  }
  pcVar3 = DAT_0001d4dc /* "LINE%d_STATE" */;
  *(undefined4 *)(param_1 + 0x5bc) = 0;
  sprintf(acStack_54,pcVar3,*(int *)(param_1 + 0x2a4) + 1);
  FUN_00040f18(acStack_54,DAT_0001d4e0 /* "IDLE" */);
  FUN_00032ab4(param_1,DAT_0001d4e0 /* "IDLE" */,0);
  memset((void *)(param_1 + 0x2ac),0,0x40);
  if (*(int *)(param_1 + 0x80c) == 0) {
    FUN_000347dc(param_1);
    FUN_00034b14(*(undefined4 *)(param_1 + 0x298));
  }
  *(undefined4 *)(param_1 + 0x80c) = 0;
  FUN_000252f8(param_1,DAT_0001d4e4 /* "MIDLE" */,5);
  if (*(int *)(*(int *)(param_1 + 0x5c4) + 0x25c) == 1) {
    FUN_00025664(param_1);
  }
  FUN_0001351c(param_1);
  if (*(char *)(param_1 + 0x844) != '\0') {
    FUN_0001e0f0(param_1);
  }
  FUN_0000b0a4(param_1 + 0x118);
  iVar4 = FUN_0000de3c(*(undefined4 *)(*(int *)(param_1 + 0x5c4) + 0x178));
  if (iVar4 != 0) {
    FUN_0000c5c8(*(undefined4 *)(param_1 + 0x5c4));
    FUN_0000c9f8(*(undefined4 *)(param_1 + 0x5c4));
    thunk_FUN_0004137c(*(undefined4 *)(param_1 + 0x66c));
  }
  return;
}


