/* 0001915c oper_setting */

void oper_setting(void)

{
  int *piVar1;
  int iVar2;
  char *__s1;
  int iVar3;
  int iVar4;
  
  piVar1 = DAT_00019268;
  iVar4 = 0;
  if (0 < *DAT_00019268) {
    do {
      iVar2 = get_channel_by_id(iVar4);
      if (iVar2 != 0) {
        iVar2 = *(int *)(iVar2 + 0x5ac);
        __s1 = (char *)get_syscfg(DAT_0001926c /* L%d_GSM_OPER_TYPE */,iVar4 + 1);
        if (__s1 != (char *)0x0) {
          iVar3 = strcmp(__s1,DAT_00019270 /* FIXED */);
          if ((iVar3 == 0) && (*(char *)(iVar2 + 0x22a) == '\0')) {
            ata_emit_event(iVar2,DAT_00019274 /* GSMIdle */);
            *(undefined1 *)(iVar2 + 0x22a) = 1;
            if (*(int *)(iVar2 + 0x18c) == 1) {
              set_cops(iVar2);
            }
            else {
              start_timer(*(undefined4 *)(iVar2 + 0x164),0xffffffff);
            }
          }
          else if ((__s1 != (char *)0x0) &&
                  ((iVar3 = strcmp(__s1,DAT_00019270 /* FIXED */), iVar3 != 0 &&
                   (*(char *)(iVar2 + 0x22a) == '\x01')))) {
            ata_emit_event(iVar2,DAT_00019274 /* GSMIdle */,0);
            *(undefined1 *)(iVar2 + 0x22a) = 0;
            stop_timer(*(undefined4 *)(iVar2 + 0x164));
            gsm_push_command(iVar2,DAT_00019278 /* AT+COPS=0 */,DAT_0001927c);
          }
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *piVar1);
    return;
  }
  return;
}


