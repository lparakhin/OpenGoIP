/* FUNCTION scheduler_fixed @ 08054d50 */

void scheduler_fixed(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_1c;
  undefined4 local_18;
  
  local_30 = datalist_first(*(undefined4 *)(param_1 + 0x20));
  do {
    if (local_30 == 0) {
      return;
    }
    iVar2 = datalist_itdata(local_30);
    iVar3 = get_group_by_id(*(undefined2 *)(iVar2 + 0x20));
    if (*(char *)(iVar3 + 0x1d) != '\0') {
      for (local_2c = datalist_first(*(undefined4 *)(param_1 + 0x1c)); local_2c != 0;
          local_2c = datalist_next(local_2c)) {
        iVar3 = datalist_itdata(local_2c);
        if ((((*(int *)(iVar2 + 0x54) == 0) && (*(char *)(iVar3 + 0x7c) != '\0')) &&
            (*(int *)(iVar3 + 0x6c) != 0)) && (*(short *)(iVar3 + 0x24) == *(short *)(iVar2 + 0x24))
           ) {
          *(int *)(iVar3 + 0x54) = iVar2;
          *(int *)(iVar2 + 0x54) = iVar3;
          *(undefined1 *)(iVar2 + 0x90) = *(undefined1 *)(iVar3 + 0x90);
          send_sys_state(*(undefined4 *)(param_1 + 0x2c),*(undefined2 *)(iVar3 + 0x20),
                         *(undefined4 *)(iVar3 + 0x1c),*(undefined4 *)(iVar2 + 0x1c),"channel bind")
          ;
          send_dev_state(*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(iVar2 + 0x1c),
                         *(undefined1 *)(iVar2 + 0x26),0x14);
          send_dev_state(*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(iVar2 + 0x1c),
                         *(undefined1 *)(iVar2 + 0x26),0x1e);
          if (local_scheduler != 0) {
            set_module_state(*(undefined4 *)(iVar2 + 0x1c),"Logout");
          }
          if ((*(char *)(iVar2 + 0x90) == '\x02') && (*(int *)(*(int *)(iVar2 + 0x54) + 0x50) != 0))
          {
            dlog(0,"scheduler_fixed","scheduler.c",0x145,"cli%d imei=%s",
                 *(undefined4 *)(iVar2 + 0x1c),*(undefined4 *)(*(int *)(iVar2 + 0x54) + 0x50));
            uVar4 = 0xffffffff;
            pcVar5 = *(char **)(*(int *)(iVar2 + 0x54) + 0x50);
            do {
              if (uVar4 == 0) break;
              uVar4 = uVar4 - 1;
              cVar1 = *pcVar5;
              pcVar5 = pcVar5 + 1;
            } while (cVar1 != '\0');
            send_ctl_msg(iVar2,0x2b,*(undefined4 *)(*(int *)(iVar2 + 0x54) + 0x50),~uVar4 - 1,1);
          }
          else if (*(char *)(iVar2 + 0x90) == '\x01') {
            send_ctl_msg(iVar2,0x2a,0,0,1);
          }
          else if (*(char *)(iVar2 + 0x90) == '\x03') {
            if (*(int *)(*(int *)(iVar2 + 0x54) + 0x50) == 0) {
              if (*(int *)(*(int *)(iVar2 + 0x54) + 0x50) == 0) {
                send_ctl_msg(iVar2,0x2a,0,0,1);
              }
            }
            else {
              uVar4 = 0xffffffff;
              pcVar5 = *(char **)(*(int *)(iVar2 + 0x54) + 0x50);
              do {
                if (uVar4 == 0) break;
                uVar4 = uVar4 - 1;
                cVar1 = *pcVar5;
                pcVar5 = pcVar5 + 1;
              } while (cVar1 != '\0');
              send_ctl_msg(iVar2,0x2b,*(undefined4 *)(*(int *)(iVar2 + 0x54) + 0x50),~uVar4 - 1,1);
            }
          }
          send_ctl_msg(iVar2,0x28,0,0,1);
          local_1c = -1;
          local_18 = 0xffffffff;
          if (*(int *)(*(int *)(iVar2 + 0x54) + 0x84) != 0) {
            local_1c = *(int *)(*(int *)(*(int *)(iVar2 + 0x54) + 0x84) + 0x1c);
            local_18 = *(undefined4 *)(*(int *)(*(int *)(iVar2 + 0x54) + 0x84) + 0x20);
          }
          dlog(0,"scheduler_fixed","scheduler.c",0x147,
               "cli%d limit_t=%d unit=%d sch_rm_time=%d sch_rm_count=%d no_ring_limit=%d no_answer_limit=%d short_call_limit=%d short_time=%d"
               ,*(undefined4 *)(iVar2 + 0x1c),*(undefined4 *)(*(int *)(iVar2 + 0x54) + 0x6c),
               *(undefined4 *)(*(int *)(iVar2 + 0x54) + 0x70),local_1c,local_18,
               (int)*(char *)(*(int *)(iVar2 + 0x54) + 0x74),
               (int)*(char *)(*(int *)(iVar2 + 0x54) + 0x75),
               (int)*(char *)(*(int *)(iVar2 + 0x54) + 0x76),
               (int)*(char *)(*(int *)(iVar2 + 0x54) + 0x77));
          send_limit_time(iVar2,0x2d,*(undefined4 *)(*(int *)(iVar2 + 0x54) + 0x6c),
                          *(undefined4 *)(*(int *)(iVar2 + 0x54) + 0x70),local_1c,local_18,
                          (int)*(char *)(*(int *)(iVar2 + 0x54) + 0x74),
                          (int)*(char *)(*(int *)(iVar2 + 0x54) + 0x75),
                          (int)*(char *)(*(int *)(iVar2 + 0x54) + 0x76),
                          (int)*(char *)(*(int *)(iVar2 + 0x54) + 0x77),1);
          local_34 = *(int *)(*(int *)(iVar2 + 0x54) + 0x6c);
          if (local_1c == -1) {
            local_38 = -1;
          }
          else {
            local_38 = local_1c / 0x3c;
          }
          if (local_34 == -1) {
            local_34 = -1;
          }
          else {
            local_34 = local_34 / 0x3c;
          }
          send_dev_called_time
                    (*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(iVar2 + 0x1c),local_34,local_38
                     ,local_18,0,0,0);
        }
      }
    }
    local_30 = datalist_next(local_30);
  } while( true );
}



