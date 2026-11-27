/* 00025f40 fxo_hook_up */

void fxo_hook_up(int param_1,int param_2)

{
  undefined4 uVar1;
  char acStack_30 [32];
  
  if (param_2 != 0) {
    unix_write(param_1,DAT_00025ff0,2);
  }
  if (*(int *)(param_1 + 0x114) != 0) {
    ata_emit_event(*(int *)(param_1 + 0x114),DAT_00025ff4 /* HookUp */);
  }
  *(undefined4 *)(param_1 + 0x660) = 0;
  keepAlive(*(undefined4 *)(param_1 + 0x5b4));
  if (*(int *)(param_1 + 0x65c) == 0) {
    sprintf(acStack_30,DAT_00025ff8 /* LINE%d_STATE */,*(int *)(param_1 + 0x2ac) + 1);
    setsyscfg(acStack_30,DAT_00025ffc /* ACTIVE */);
    emit_gsm_state(param_1,DAT_00025ffc /* ACTIVE */,0);
    sms_cli_register(*(undefined4 *)(*(int *)(param_1 + 0x5ac) + 0x154));
  }
  uVar1 = DAT_00026000 /* MBUSY */;
  *(undefined4 *)(param_1 + 0x65c) = 1;
  smb_write(param_1,uVar1,5);
  return;
}


