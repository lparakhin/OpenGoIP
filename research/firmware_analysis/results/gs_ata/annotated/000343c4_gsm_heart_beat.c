/* 000343c4 gsm_heart_beat */

void gsm_heart_beat(int param_1)

{
  char *__s;
  size_t sVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = DAT_00034458 /* LINE%d_GSM_MODULE */;
  iVar3 = *(int *)(param_1 + 0x20c) + 1;
  *(int *)(param_1 + 0x20c) = iVar3;
  if ((iVar3 == 1) &&
     ((__s = (char *)get_syscfg(uVar2,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1),
      __s == (char *)0x0 || (sVar1 = strlen(__s), sVar1 == 0)))) {
    gsm_push_command3(param_1,3,0xffffffff);
  }
  uVar2 = __modsi3(*(undefined4 *)(param_1 + 0x20c),10);
  *(undefined4 *)(param_1 + 0x20c) = uVar2;
  _ata_load_state(param_1,DAT_0003445c /* GSM IDLE STATE */,DAT_00034460,0x78,1,0);
  return;
}


