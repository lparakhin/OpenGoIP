/* 00026a14 fxo_dial_out */

undefined4 fxo_dial_out(int param_1,char *param_2)

{
  size_t sVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_2118 [256];
  undefined1 auStack_2018 [8192];
  
  sVar1 = strlen(param_2);
  if (sVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    dtmf_detect_close(param_1);
    send_call_party_id(param_1);
    memset(auStack_2018,0,0x2000);
    iVar3 = use_load_digit_map();
    if (iVar3 == 0) {
      get_voip_dial_plan(*(undefined4 *)(param_1 + 0x2ac),auStack_2018);
    }
    else {
      get_voip_dial_plan(*(undefined4 *)(param_1 + 0x2ac),auStack_2118);
      get_digit_map(auStack_2018,auStack_2118);
    }
    iVar3 = dial_plan_matching(param_2,auStack_2018,(void *)(param_1 + 0x3f4));
    if (1 < iVar3) {
      iVar3 = handle_star_cmd(param_1,param_2);
    }
    memset((void *)(param_1 + 0x3f4),0,0x80);
    uVar2 = DAT_00026b30 /* res=%d fxo dial out%s */;
    *(undefined4 *)(param_1 + 0x4f4) = 0;
    __debug_log(4,DAT_00026b34 /* fxo_dial_out */,DAT_00026b38 /* fxo.c */,DAT_00026b3c,uVar2,iVar3,param_2);
    if (iVar3 < 2) {
      keepAlive(*(undefined4 *)(param_1 + 0x5b4));
      sVar1 = strlen(param_2);
      uVar2 = unix_write(param_1,param_2,sVar1);
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}


