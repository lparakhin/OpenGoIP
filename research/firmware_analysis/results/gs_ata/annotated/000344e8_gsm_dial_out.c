/* 000344e8 gsm_dial_out */

void gsm_dial_out(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  *(char *)(param_1 + 0x22e) = *(char *)(param_1 + 0x22e) + '\x01';
  (**(code **)(param_1 + 0x8ec))(param_1,param_3);
  emit_gsm_record(*(undefined4 *)(param_1 + 0x10c),2,param_3);
  iVar2 = *DAT_00034574;
  uVar1 = DAT_00034578 /* GSMNoAnswer */;
  if (iVar2 < 1) {
    iVar2 = -1;
    uVar1 = 0;
  }
  _ata_load_state(param_1,DAT_0003457c /* GSM DIALING STATE */,DAT_00034580,iVar2,1,uVar1);
  return;
}


