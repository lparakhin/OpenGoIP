/* FUNCTION group_mission_expiry2 @ 0804c6f8 */

void group_mission_expiry2(uint *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  long lVar4;
  int local_30;
  int local_24;
  int local_14;
  
  uVar1 = param_1[1];
  dlog(0,"group_mission_expiry2","group.c",0x4c,"group%d mission expiry!",*param_1);
  send_sys_state(*(undefined4 *)(param_1[1] + 0x14),*param_1 & 0xffff,0,0,"scheduler sleep");
  stop_timer(param_1[2]);
  if ((char)param_1[10] == '\x01') {
    group_sch_set(param_1,1);
  }
  if (*(char *)((int)param_1 + 0x1d) == '\0') {
    for (local_24 = datalist_first(*(undefined4 *)(uVar1 + 8)); local_24 != 0;
        local_24 = datalist_next(local_24)) {
      piVar3 = (int *)datalist_itdata(local_24);
      if (((piVar3 != (int *)0x0) && ((uint)*(ushort *)(piVar3 + 0xb) == *param_1)) &&
         (iVar2 = piVar3[0x18], iVar2 != 0)) {
        send_ctl_msg(piVar3,0x29,0,0,1);
        if (*(char *)((int)piVar3 + 0x33) == '\x14') {
          send_dev_state(*(undefined4 *)(uVar1 + 0x14),piVar3[10],
                         *(undefined1 *)((int)piVar3 + 0x32),0x1e);
          send_dev_state(*(undefined4 *)(uVar1 + 0x14),piVar3[10],
                         *(undefined1 *)((int)piVar3 + 0x32),0x14);
          send_sys_state(*(undefined4 *)(*piVar3 + 0x14),(short)piVar3[0xb],
                         *(undefined4 *)(iVar2 + 0x28),piVar3[10],"channel unbind");
          send_sys_state(*(undefined4 *)(*piVar3 + 0x14),(short)piVar3[0xb],0,piVar3[10],"operator "
                        );
          send_sys_state(*(undefined4 *)(*piVar3 + 0x14),(short)piVar3[0xb],0,piVar3[10],"CSQ 0 ");
          if (local_scheduler != 0) {
            set_binding_info(*(undefined4 *)(iVar2 + 0x28),0);
          }
          *(undefined1 *)((int)piVar3 + 0x33) = 0x14;
          piVar3[0x1d] = 0x1e;
          *(undefined4 *)(iVar2 + 0x60) = 0;
          piVar3[0x18] = 0;
          dlog(0,"group_mission_expiry2","group.c",0x93,"cli %d mission exp!",piVar3[10]);
        }
        else {
          start_timer(piVar3[4],0xffffffff);
        }
      }
    }
  }
  else {
    for (local_24 = datalist_first(*(undefined4 *)(uVar1 + 8)); local_24 != 0;
        local_24 = datalist_next(local_24)) {
      piVar3 = (int *)datalist_itdata(local_24);
      if ((piVar3 != (int *)0x0) && ((uint)*(ushort *)(piVar3 + 0xb) == *param_1)) {
        iVar2 = piVar3[0x18];
        if (iVar2 == 0) {
          piVar3[0x1a] = 0;
          piVar3[0x19] = 0;
        }
        else {
          lVar4 = random();
          local_14 = lVar4 % 0x3c;
          if (0x3c < local_14) {
            local_14 = 0x1e;
          }
          piVar3[0x1b] = (param_1[8] + local_14) * 1000;
          dlog(0,"group_mission_expiry2","group.c",0x5b,"module %d sleep_int=%d",piVar3[10],
               piVar3[0x1b]);
          piVar3[0x1c] = param_1[9] * 1000;
          set_timer_interval(piVar3[6],piVar3[0x1b]);
          send_ctl_msg(piVar3,0x29,0,0,1);
          if (*(char *)((int)piVar3 + 0x33) == '\x14') {
            send_dev_state(*(undefined4 *)(uVar1 + 0x14),piVar3[10],
                           *(undefined1 *)((int)piVar3 + 0x32),0x1e);
            send_dev_state(*(undefined4 *)(uVar1 + 0x14),piVar3[10],
                           *(undefined1 *)((int)piVar3 + 0x32),0x14);
            send_sys_state(*(undefined4 *)(*piVar3 + 0x14),(short)piVar3[0xb],
                           *(undefined4 *)(iVar2 + 0x28),piVar3[10],"channel unbind");
            send_sys_state(*(undefined4 *)(*piVar3 + 0x14),(short)piVar3[0xb],0,piVar3[10],
                           "operator ");
            send_sys_state(*(undefined4 *)(*piVar3 + 0x14),(short)piVar3[0xb],0,piVar3[10],"CSQ 0 ")
            ;
            if (local_scheduler != 0) {
              set_binding_info(*(undefined4 *)(iVar2 + 0x28),0);
            }
            piVar3[0x1a] = param_2;
            *(undefined1 *)((int)piVar3 + 0x33) = 0x14;
            piVar3[0x1d] = 0x1e;
            start_timer(piVar3[6],0xffffffff);
            *(int *)(iVar2 + 0x68) = param_2;
            send_sys_state(*(undefined4 *)(*piVar3 + 0x14),(short)piVar3[0xb],
                           *(undefined4 *)(iVar2 + 0x28),0,"SIM sleep 1 ");
            if ((int)param_1[0xd] < (int)param_1[0xc]) {
              if (piVar3[0x1c] < 0xea61) {
                local_30 = 60000;
              }
              else {
                local_30 = piVar3[0x1c] + -60000;
              }
              set_timer_interval(*(undefined4 *)(iVar2 + 0x18),local_30);
            }
            else {
              set_timer_interval(*(undefined4 *)(iVar2 + 0x18),30000);
            }
            start_timer(*(undefined4 *)(iVar2 + 0x18),0xffffffff);
            *(undefined4 *)(iVar2 + 0x60) = 0;
            piVar3[0x18] = 0;
            dlog(0,"group_mission_expiry2","group.c",0x73,"cli %d mission exp!",piVar3[10]);
          }
          else {
            start_timer(piVar3[3],0xffffffff);
          }
        }
      }
    }
  }
  if (((char)param_1[10] == '\0') && (*(undefined1 *)((int)param_1 + 0x1d) = 1, param_1[9] != 0)) {
    start_timer(param_1[2],0xffffffff);
    send_sys_state(*(undefined4 *)(param_1[1] + 0x14),*param_1 & 0xffff,0,0,
                   "scheduler start crycle mode");
  }
  return;
}



