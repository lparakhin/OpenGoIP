/* 000104f4 cmd_no_response */

void cmd_no_response(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  char *__s1;
  undefined4 *puVar4;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  
  stop_timer(*(undefined4 *)(param_1 + 0x118));
  __s1 = *(char **)(param_1 + 0x168);
  if (__s1 != (char *)0x0) {
    iVar2 = strncasecmp(__s1,DAT_00010650 /* +CMGS */,5);
    if ((iVar2 == 0) || (iVar2 = strncasecmp(__s1,DAT_00010654 /* %CMGSS */,6), iVar2 == 0)) {
      gsm_set_cnmi(param_1);
      *(undefined1 *)(param_1 + 0x174) = 0;
      report_sms_sending_state(*(undefined4 *)(param_1 + 0x154),500,0xffffffff);
    }
    else {
      iVar2 = strncasecmp(__s1,DAT_00010658 /* +CUSD: */,6);
      puVar1 = DAT_0001065c /* ,"GSM no response!",15 */;
      if (iVar2 == 0) {
        local_28 = *DAT_0001065c /* ,"GSM no response!",15 */;
        uStack_24 = DAT_0001065c /* ,"GSM no response!",15 */[1];
        uStack_20 = DAT_0001065c /* ,"GSM no response!",15 */[2];
        uStack_1c = DAT_0001065c /* ,"GSM no response!",15 */[3];
        puVar4 = DAT_0001065c /* ,"GSM no response!",15 */ + 4;
        *(undefined4 *)(param_1 + 0x218) = 0;
        uStack_18 = *puVar4;
        uVar3 = puVar1[5];
        local_14 = (undefined1)uVar3;
        local_12 = (undefined1)((uint)uVar3 >> 0x10);
        local_13 = (undefined1)((uint)uVar3 >> 8);
        report_ussd(param_1,*(undefined4 *)(param_1 + 0x154),&local_28);
      }
      else if ((*(char *)(param_1 + 0x22a) != '\0') &&
              (iVar2 = strncasecmp(__s1,DAT_00010660 /* AT+COPS */,7), iVar2 == 0)) {
        start_timer(*(undefined4 *)(param_1 + 0x164),0xffffffff);
      }
    }
    __debug_log(4,DAT_00010668 /* cmd_no_response */,DAT_0001066c /* atcmd.c */,0xe5,DAT_00010664 /* channel%d cmd no response: %s */,
                *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,*(undefined4 *)(param_1 + 0x168));
    clear_cmd_list(param_1);
    gsm_push_command3(param_1,5,0xffffffff);
  }
  *(undefined4 *)(param_1 + 0x168) = 0;
  return;
}


