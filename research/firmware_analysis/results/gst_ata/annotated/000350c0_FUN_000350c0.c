/* 000350c0 FUN_000350c0 */

void FUN_000350c0(int param_1)

{
  long lVar1;
  void *pvVar2;
  undefined4 uVar3;
  int extraout_r1;
  
  lVar1 = random();
  FUN_00058768(lVar1,300);
  pvVar2 = malloc(0x24);
  *(void **)(param_1 + 0x974) = pvVar2;
  uVar3 = FUN_000551cc((extraout_r1 + 0xb4) * 1000,param_1,DAT_0003510c,DAT_00035110 /* "url_next_start" */);
  *(undefined4 *)((int)pvVar2 + 0x20) = uVar3;
  return;
}


