/* 0000d3e0 FUN_0000d3e0 */

void FUN_0000d3e0(int *param_1)

{
  int iVar1;
  
  FUN_0003e1e4(0,DAT_0000d480 /* "basest_switching" */,DAT_0000d484 /* "basest.c" */,400,DAT_0000d47c /* "channel%d basest switching\n" */,
               *(int *)(*(int *)(*param_1 + 0x10c) + 0x2a4) + 1);
  thunk_FUN_0004137c(param_1[1]);
  param_1[0x2d] = 0;
  param_1[0x2f] = 0;
  param_1[0x29] = 1;
  if (*(int *)(*(int *)(*param_1 + 0x10c) + 0x674) == 0) {
    FUN_0000c9f8();
  }
  iVar1 = FUN_0000c39c(param_1[0x2a],param_1[0x2b],1);
  *(int *)param_1[1] = iVar1 * 60000;
  return;
}


