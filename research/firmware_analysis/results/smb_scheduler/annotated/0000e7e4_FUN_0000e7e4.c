/* 0000e7e4 FUN_0000e7e4 */

void FUN_0000e7e4(int param_1,uint param_2,char param_3,uint param_4)

{
  int *piVar1;
  undefined4 unaff_r4;
  uint *puVar2;
  undefined4 unaff_r5;
  undefined4 unaff_lr;
  
  puVar2 = *(uint **)(DAT_0000e8ac + (param_2 & 0xffff) * 4);
  if ((puVar2 != (uint *)0x0) && (*puVar2 == (param_2 & 0xffff))) {
    puVar2[6] = param_4;
    *(char *)(puVar2 + 7) = param_3;
    *(undefined1 *)((int)puVar2 + 0x1d) = 0;
    FUN_0000b524(puVar2,0);
    FUN_000103d4(*(undefined4 *)(param_1 + 0x14),*puVar2 & 0xffff,0,0,DAT_0000e8b0 /* "group stop" */);
    if (param_3 == '\x01') {
      if (param_4 != 0) {
        piVar1 = (int *)puVar2[4];
        *piVar1 = param_4 * 1000;
        FUN_00023df8(piVar1);
        return;
      }
      thunk_FUN_00023bac(puVar2[4],0xffffffff);
      *(undefined1 *)(puVar2 + 7) = 0;
      FUN_0000b524(puVar2,0);
      FUN_000103d4(*(undefined4 *)(puVar2[1] + 0x14),*puVar2 & 0xffff,0,0,DAT_0000e924 /* "group restart" */,unaff_r4,
                   unaff_r5,unaff_lr);
      if (*(char *)((int)puVar2 + 0x1d) != '\0') {
        FUN_00012a0c(puVar2[1]);
        return;
      }
      return;
    }
  }
  return;
}


