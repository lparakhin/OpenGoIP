/* FUNCTION scheduler_fixed @ 08056676 */

void scheduler_fixed(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  int local_48;
  int local_44;
  int local_34;
  int local_30;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_34 = datalist_first(*(undefined4 *)(param_1 + 8));
  do {
    if (local_34 == 0) {
      return;
    }
    iVar2 = datalist_itdata(local_34);
    iVar3 = get_group_by_id(*(undefined2 *)(iVar2 + 0x2c));
    if ((local_scheduler != 0) || (*(char *)(iVar3 + 0x1d) != '\0')) {
      for (local_30 = datalist_first(*(undefined4 *)(param_1 + 4)); local_30 != 0;
          local_30 = datalist_next(local_30)) {
        iVar3 = datalist_itdata(local_30);
        if ((((*(int *)(iVar2 + 0x60) == 0) && (*(char *)(iVar3 + 0x90) != '\0')) &&
            (*(int *)(iVar3 + 0x7c) != 0)) &&
           ((*(int *)(iVar3 + 0x84) != 0 && (*(short *)(iVar3 + 0x30) == *(short *)(iVar2 + 0x30))))
           ) {
          *(int *)(iVar3 + 0x60) = iVar2;
          *(int *)(iVar2 + 0x60) = iVar3;
          *(undefined1 *)(iVar2 + 0xa4) = *(undefined1 *)(iVar3 + 0xa4);
          send_binding_state2(iVar2,1);
          send_sys_state(*(undefined4 *)(param_1 + 0x14),*(undefined2 *)(iVar3 + 0x2c),
                         *(undefined4 *)(iVar3 + 0x28),*(undefined4 *)(iVar2 + 0x28),"channel bind")
          ;
          send_binding_state2(iVar2,1);
          send_dev_state(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(iVar2 + 0x28),
                         *(undefined1 *)(iVar2 + 0x32),0x14);
          send_dev_state(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(iVar2 + 0x28),
                         *(undefined1 *)(iVar2 + 0x32),0x1e);
          if (local_scheduler != 0) {
            set_module_state(*(undefined4 *)(iVar3 + 0x28),&DAT_0806a6a8);
            set_binding_info(*(undefined4 *)(iVar3 + 0x28),*(undefined4 *)(iVar2 + 0x28));
          }
          if ((*(char *)(iVar2 + 0xa4) == '\x02') && (*(int *)(*(int *)(iVar2 + 0x60) + 0x58) != 0))
          {
            dlog(0,"scheduler_fixed","scheduler.c",0x15f,"cli%d imei=%s",
                 *(undefined4 *)(iVar2 + 0x28),*(undefined4 *)(*(int *)(iVar2 + 0x60) + 0x58));
            uVar4 = 0xffffffff;
            pcVar5 = *(char **)(*(int *)(iVar2 + 0x60) + 0x58);
            do {
              if (uVar4 == 0) break;
              uVar4 = uVar4 - 1;
              cVar1 = *pcVar5;
              pcVar5 = pcVar5 + 1;
            } while (cVar1 != '\0');
            send_ctl_msg(iVar2,0x2b,*(undefined4 *)(*(int *)(iVar2 + 0x60) + 0x58),~uVar4 - 1,1);
            *(undefined1 *)(iVar2 + 0xb1) = 5;
          }
          else if (*(char *)(iVar2 + 0xa4) == '\x01') {
            send_ctl_msg(iVar2,0x2a,0,0,1);
          }
          else if (*(char *)(iVar2 + 0xa4) == '\x03') {
            if (*(int *)(*(int *)(iVar2 + 0x60) + 0x58) == 0) {
              if (*(int *)(*(int *)(iVar2 + 0x60) + 0x58) == 0) {
                send_ctl_msg(iVar2,0x2a,0,0,1);
              }
            }
            else {
              uVar4 = 0xffffffff;
              pcVar5 = *(char **)(*(int *)(iVar2 + 0x60) + 0x58);
              do {
                if (uVar4 == 0) break;
                uVar4 = uVar4 - 1;
                cVar1 = *pcVar5;
                pcVar5 = pcVar5 + 1;
              } while (cVar1 != '\0');
              send_ctl_msg(iVar2,0x2b,*(undefined4 *)(*(int *)(iVar2 + 0x60) + 0x58),~uVar4 - 1,1);
            }
          }
          send_ctl_msg(iVar2,0x28,0,0,1);
          local_20 = -1;
          local_1c = 0xffffffff;
          local_18 = 0xffffffff;
          if (*(int *)(*(int *)(iVar2 + 0x60) + 0x98) != 0) {
            local_20 = *(int *)(*(int *)(*(int *)(iVar2 + 0x60) + 0x98) + 0x1c);
            local_1c = *(undefined4 *)(*(int *)(*(int *)(iVar2 + 0x60) + 0x98) + 0x20);
            local_18 = *(undefined4 *)(*(int *)(*(int *)(iVar2 + 0x60) + 0x98) + 0x28);
          }
          dlog(0,"scheduler_fixed","scheduler.c",0x161,
               "cli%d limit_t=%d unit=%d sch_rm_time=%d sch_rm_count=%d no_ring_limit=%d no_answer_limit=%d short_call_limit=%d short_time=%d"
               ,*(undefined4 *)(iVar2 + 0x28),*(undefined4 *)(*(int *)(iVar2 + 0x60) + 0x7c),
               *(undefined4 *)(*(int *)(iVar2 + 0x60) + 0x80),local_20,local_1c,
               (int)*(char *)(*(int *)(iVar2 + 0x60) + 0x88),
               (int)*(char *)(*(int *)(iVar2 + 0x60) + 0x89),
               (int)*(char *)(*(int *)(iVar2 + 0x60) + 0x8a),
               (int)*(char *)(*(int *)(iVar2 + 0x60) + 0x8b));
          send_limit_time(iVar2,0x2d,*(undefined4 *)(*(int *)(iVar2 + 0x60) + 0x7c),
                          *(undefined4 *)(*(int *)(iVar2 + 0x60) + 0x80),local_20,local_1c,
                          (int)*(char *)(*(int *)(iVar2 + 0x60) + 0x88),
                          (int)*(char *)(*(int *)(iVar2 + 0x60) + 0x89),
                          (int)*(char *)(*(int *)(iVar2 + 0x60) + 0x8a),
                          (int)*(char *)(*(int *)(iVar2 + 0x60) + 0x8b),1);
          local_44 = *(int *)(*(int *)(iVar2 + 0x60) + 0x7c);
          if (local_20 == -1) {
            local_48 = -1;
          }
          else {
            local_48 = local_20 / 0x3c;
          }
          if (local_44 == -1) {
            local_44 = -1;
          }
          else {
            local_44 = local_44 / 0x3c;
          }
          send_dev_called_time
                    (*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(*(int *)(iVar2 + 0x60) + 0x28),
                     local_44,local_48,local_1c,0,0,0);
          send_limit_sms(iVar2,0x2e,*(undefined4 *)(*(int *)(iVar2 + 0x60) + 0x84),local_18,1);
          send_dev_sms_limit(*(undefined4 *)(param_1 + 0x14),
                             *(undefined4 *)(*(int *)(iVar2 + 0x60) + 0x28),
                             *(undefined4 *)(*(int *)(iVar2 + 0x60) + 0x84),local_18);
        }
      }
    }
    local_34 = datalist_next(local_34);
  } while( true );
}



