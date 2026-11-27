/* 000280fc FUN_000280fc */

void FUN_000280fc(int param_1)

{
  int iVar1;
  
  gen_tone(param_1 + 0x118,0x80000000);
  gen_tone(param_1 + 0x118,0x80000000);
  unix_write(param_1,DAT_00028184,2);
  iVar1 = gsm_down(*(undefined4 *)(param_1 + 0x2ac));
  if (iVar1 == 0) {
    if (*(int *)(param_1 + 0x114) != 0) {
      ata_emit_event(*(int *)(param_1 + 0x114),DAT_00028188 /* HookDown */,0);
    }
  }
  _ata_load_state(param_1,DAT_0002818c /* FXO IDLE STATE */,DAT_00028190,0x3c,1,0);
  return;
}


