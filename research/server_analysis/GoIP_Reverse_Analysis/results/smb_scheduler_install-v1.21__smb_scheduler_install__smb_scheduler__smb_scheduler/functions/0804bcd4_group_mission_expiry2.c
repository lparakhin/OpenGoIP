/* FUNCTION group_mission_expiry2 @ 0804bcd4 */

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
  dlog(0,"group_mission_expiry2","group.c",0x49,"group%d mission expiry!",*param_1);
  send_sys_state(*(undefined4 *)(param_1[1] + 0x2c),*param_1 & 0xffff,0,0,"scheduler sleep");
  stop_timer(param_1[2]);
  if ((char)param_1[10] == '\x01') {
    group_sch_set(param_1,1);
  }
  if (*(char *)((int)param_1 + 0x1d) == '\0') {
    for (local_24 = datalist_first(*(undefined4 *)(uVar1 + 0x20)); local_24 != 0;
        local_24 = datalist_next(local_24)) {
      piVar3 = (int *)datalist_itdata(local_24);
      if (((uint)*(ushort *)(piVar3 + 8) == *param_1) && (iVar2 = piVar3[0x15], iVar2 != 0)) {
        send_ctl_msg(piVar3,0x29,0,0,1);
        if (*(char *)((int)piVar3 + 0x27) == '\x14') {
          send_dev_state(*(undefined4 *)(uVar1 + 0x2c),piVar3[7],*(undefined1 *)((int)piVar3 + 0x26)
                         ,0x1e);
          send_dev_state(*(undefined4 *)(uVar1 + 0x2c),piVar3[7],*(undefined1 *)((int)piVar3 + 0x26)
                         ,0x14);
          send_sys_state(*(undefined4 *)(*piVar3 + 0x2c),(short)piVar3[8],
                         *(undefined4 *)(iVar2 + 0x1c),piVar3[7],"channel unbind");
          send_sys_state(*(undefined4 *)(*piVar3 + 0x2c),(short)piVar3[8],0,piVar3[7],"operator ");
          send_sys_state(*(undefined4 *)(*piVar3 + 0x2c),(short)piVar3[8],0,piVar3[7],"CSQ 0 ");
          *(undefined1 *)((int)piVar3 + 0x27) = 0x14;
          piVar3[0x1a] = 0x1e;
          *(undefined4 *)(iVar2 + 0x54) = 0;
          piVar3[0x15] = 0;
          dlog(0,"group_mission_expiry2","group.c",0x8e,"cli %d mission exp!",piVar3[7]);
        }
        else {
          start_timer(piVar3[4],0xffffffff);
        }
      }
    }
  }
  else {
    for (local_24 = datalist_first(*(undefined4 *)(uVar1 + 0x20)); local_24 != 0;
        local_24 = datalist_next(local_24)) {
      piVar3 = (int *)datalist_itdata(local_24);
      if ((uint)*(ushort *)(piVar3 + 8) == *param_1) {
        iVar2 = piVar3[0x15];
        if (iVar2 == 0) {
          piVar3[0x17] = 0;
          piVar3[0x16] = 0;
        }
        else {
          lVar4 = random();
          local_14 = lVar4 % 0x3c;
          if (0x3c < local_14) {
            local_14 = 0x1e;
          }
          piVar3[0x18] = (param_1[8] + local_14) * 1000;
          dlog(0,"group_mission_expiry2","group.c",0x58,"module %d sleep_int=%d",piVar3[7],
               piVar3[0x18]);
          piVar3[0x19] = param_1[9] * 1000;
          set_timer_interval(piVar3[6],piVar3[0x18]);
          send_ctl_msg(piVar3,0x29,0,0,1);
          if (*(char *)((int)piVar3 + 0x27) == '\x14') {
            send_dev_state(*(undefined4 *)(uVar1 + 0x2c),piVar3[7],
                           *(undefined1 *)((int)piVar3 + 0x26),0x1e);
            send_dev_state(*(undefined4 *)(uVar1 + 0x2c),piVar3[7],
                           *(undefined1 *)((int)piVar3 + 0x26),0x14);
            send_sys_state(*(undefined4 *)(*piVar3 + 0x2c),(short)piVar3[8],
                           *(undefined4 *)(iVar2 + 0x1c),piVar3[7],"channel unbind");
            send_sys_state(*(undefined4 *)(*piVar3 + 0x2c),(short)piVar3[8],0,piVar3[7],"operator ")
            ;
            send_sys_state(*(undefined4 *)(*piVar3 + 0x2c),(short)piVar3[8],0,piVar3[7],"CSQ 0 ");
            piVar3[0x17] = param_2;
            *(undefined1 *)((int)piVar3 + 0x27) = 0x14;
            piVar3[0x1a] = 0x1e;
            start_timer(piVar3[6],0xffffffff);
            *(int *)(iVar2 + 0x5c) = param_2;
            send_sys_state(*(undefined4 *)(*piVar3 + 0x2c),(short)piVar3[8],
                           *(undefined4 *)(iVar2 + 0x1c),0,"SIM sleep 1 ");
            if ((int)param_1[0xc] < (int)param_1[0xd]) {
              set_timer_interval(*(undefined4 *)(iVar2 + 0x18),60000);
            }
            else {
              if (piVar3[0x19] < 0xea61) {
                local_30 = 60000;
              }
              else {
                local_30 = piVar3[0x19] + -60000;
              }
              set_timer_interval(*(undefined4 *)(iVar2 + 0x18),local_30);
            }
            start_timer(*(undefined4 *)(iVar2 + 0x18),0xffffffff);
            *(undefined4 *)(iVar2 + 0x54) = 0;
            piVar3[0x15] = 0;
            dlog(0,"group_mission_expiry2","group.c",0x6f,"cli %d mission exp!",piVar3[7]);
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
    send_sys_state(*(undefined4 *)(param_1[1] + 0x2c),*param_1 & 0xffff,0,0,
                   "scheduler start crycle mode");
  }
  return;
}



