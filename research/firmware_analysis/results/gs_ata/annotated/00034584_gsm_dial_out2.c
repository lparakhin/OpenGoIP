/* 00034584 gsm_dial_out2 */

void gsm_dial_out2(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  *(char *)(param_1 + 0x22e) = *(char *)(param_1 + 0x22e) + '\x01';
  gsm_atd2(param_1,param_3);
  emit_gsm_record(*(undefined4 *)(param_1 + 0x10c),2,param_3);
  iVar2 = *DAT_0003460c;
  uVar1 = DAT_00034610 /* GSMNoAnswer */;
  if (iVar2 < 1) {
    iVar2 = -1;
    uVar1 = 0;
  }
  _ata_load_state(param_1,DAT_00034614 /* GSM DIALING STATE */,DAT_00034618,iVar2,1,uVar1);
  return;
}


