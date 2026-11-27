/* 0002ff74 FUN_0002ff74 */

void FUN_0002ff74(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  void *__s;
  int iVar5;
  undefined1 auStack_218 [512];
  
  __s = (void *)(param_1 + 0x3f4);
  memset(auStack_218,0,0x200);
  memset((void *)(param_1 + 0x374),0,0x80);
  memset((void *)(param_1 + 0x2f4),0,0x80);
  memset(__s,0,0x80);
  *(undefined4 *)(param_1 + 0x4f4) = 0;
  get_pstn_dial_plan(*(undefined4 *)(param_1 + 0x2ac),auStack_218);
  dial_plan_matching(param_2,auStack_218,__s);
  memset(__s,0,0x80);
  uVar3 = DAT_00030098 /* fxo_state.c */;
  uVar2 = DAT_00030094 /* gsm_dialing */;
  uVar1 = DAT_00030090;
  iVar5 = *DAT_00030088;
  iVar4 = *DAT_0003008c;
  *(undefined4 *)(param_1 + 0x5a8) = 0;
  *(undefined4 *)(param_1 + 0x4f4) = 0;
  *(undefined4 *)(param_1 + 0x50c) = 0;
  *(undefined4 *)(param_1 + 0x510) = 0;
  if ((iVar4 < iVar5) || (iVar5 == *(int *)(param_1 + 0x2ac) + 1)) {
    __debug_log(4,uVar2,uVar3,uVar1,DAT_0003009c /* GSM%d dial out: %s */,*(int *)(param_1 + 0x2ac) + 1,param_2);
  }
  emit_event_to_gsm(param_1,DAT_000300a0 /* GSMDial */,param_2);
  cdr_start_time(param_1,param_2);
  return;
}


