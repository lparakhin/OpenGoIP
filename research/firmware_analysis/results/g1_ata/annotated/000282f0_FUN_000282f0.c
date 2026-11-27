/* 000282f0 FUN_000282f0 */

void FUN_000282f0(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined *puVar1;
  int iVar2;
  
  *(char *)(param_1 + 0x266) = *(char *)(param_1 + 0x266) + '\x01';
  (**(code **)(param_1 + 0x954))(param_1,param_3);
  if ((0 < *(int *)PTR_DAT_000283c8) && (0 < *(int *)PTR_DAT_000283cc)) {
    FUN_00041600(*(undefined4 *)(param_1 + 0x14c),0xffffffff);
    *(undefined4 *)(param_1 + 0x15c) = 0;
  }
  if (0 < *(int *)PTR_DAT_000283d0) {
    FUN_00041600(*(undefined4 *)(param_1 + 0x148),0xffffffff);
  }
  FUN_00032bc8(*(undefined4 *)(param_1 + 0x10c),2,param_3);
  iVar2 = *(int *)PTR_DAT_000283d4;
  puVar1 = PTR_s_GSMNoAnswer_000283d8;
  if (iVar2 < 1) {
    iVar2 = -1;
    puVar1 = (undefined *)0x0;
  }
  FUN_0003b034(param_1,PTR_s_GSM_DIALING_STATE_000283dc,PTR_PTR_000283e0,iVar2,1,puVar1);
  return;
}


