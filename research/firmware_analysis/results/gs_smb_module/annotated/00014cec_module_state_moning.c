/* 00014cec module_state_moning */

void module_state_moning(undefined4 *param_1)

{
  char *__s1;
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)param_1[2];
  stop_timer(*param_1);
  __s1 = (char *)get_syscfg(DAT_00014d74 /* LINE%d_GSM_STATUS */,*puVar3);
  if (((__s1 != (char *)0x0) && (iVar1 = strcmp(__s1,DAT_00014d78 /* LOGIN */), iVar1 != 0)) &&
     (*(char *)(puVar3 + 0x22a) == '\0')) {
    cli_type_check(puVar3);
    unix_write(puVar3,DAT_00014d7c /* MSRB */,4);
    uVar2 = param_1[1];
    **(undefined4 **)(puVar3[0x224] + 4) = DAT_00014d80;
    start_timer(uVar2,0xffffffff);
  }
  start_timer(*param_1,0xffffffff);
  return;
}


