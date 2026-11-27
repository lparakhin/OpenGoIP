/* 00028454 FUN_00028454 */

void FUN_00028454(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 auStack_218 [516];
  
  memset(auStack_218,0,0x200);
  FUN_000283ec(param_1);
  FUN_00024ae4(*(undefined4 *)(param_1 + 0x2ac),auStack_218);
  FUN_00024770(param_2,auStack_218,(void *)(param_1 + 0x3f4));
  memset((void *)(param_1 + 0x3f4),0,0x80);
  *(undefined4 *)(param_1 + 0x4f4) = 0;
  *(undefined4 *)(param_1 + 0x508) = 0;
  *(undefined4 *)(param_1 + 0x50c) = 0;
  *(undefined4 *)(param_1 + 0x5f0) = 0;
  if ((*DAT_00028550 < *DAT_00028554) || (*DAT_00028554 == *(int *)(param_1 + 0x2ac) + 1)) {
    FUN_000520dc(0,DAT_0002855c /* "gsm_dialing" */,DAT_00028560 /* "fxo_state.c" */,DAT_00028564,DAT_00028558 /* "GSM%d dial out: %s" */,*(int *)(param_1 + 0x2ac) + 1
                 ,param_2);
  }
  uVar2 = FUN_0003262c(param_1,param_2);
  uVar1 = DAT_0002856c /* "GSMDial" */;
  *(undefined4 *)(param_1 + DAT_00028568) = uVar2;
  FUN_000397fc(param_1,uVar1,param_2);
  FUN_00016c70(param_1,param_2);
  return;
}


