/* FUNCTION handle_module_imei @ 0805a940 */

void handle_module_imei(int param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  char local_9c [128];
  char *local_1c;
  int *local_18;
  int local_14;
  
  local_1c = (char *)(param_3 + 0x20);
  local_18 = (int *)0x0;
  local_18 = (int *)search_exist_id(*(undefined4 *)(param_1 + 8),param_2);
  if ((local_18 != (int *)0x0) && (iVar2 = md5cmp(local_18[0x15],param_3), iVar2 == 0)) {
    if (((char)local_18[0x29] == '\x02') && (local_18[0x18] != 0)) {
      if (local_18[0x2a] == param_5) {
        return;
      }
      local_18[0x2a] = param_5;
      local_14 = local_18[0x18];
      if (('\0' < *(char *)((int)local_18 + 0xb1)) && (*(int *)(local_14 + 0x58) != 0)) {
        uVar3 = 0xffffffff;
        pcVar4 = *(char **)(local_14 + 0x58);
        do {
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          cVar1 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        iVar2 = strncmp(*(char **)(local_14 + 0x58),local_1c,~uVar3 - 2);
        if (iVar2 != 0) {
          uVar3 = 0xffffffff;
          pcVar4 = *(char **)(local_14 + 0x58);
          do {
            if (uVar3 == 0) break;
            uVar3 = uVar3 - 1;
            cVar1 = *pcVar4;
            pcVar4 = pcVar4 + 1;
          } while (cVar1 != '\0');
          send_ctl_msg(local_18,0x2b,*(undefined4 *)(local_14 + 0x58),~uVar3 - 1,1);
          send_ctl_msg(local_18,0x28,0,0,1);
          *(char *)((int)local_18 + 0xb1) = *(char *)((int)local_18 + 0xb1) + -1;
        }
      }
      snprintf(local_9c,0x80,"s:%d Set IMEI=%s now=%s try=%d",param_5,*(char **)(local_14 + 0x58),
               local_1c,(int)*(char *)((int)local_18 + 0xb1));
      send_sys_state(*(undefined4 *)(*local_18 + 0x14),*(undefined2 *)(local_14 + 0x2c),
                     *(undefined4 *)(local_14 + 0x28),local_18[10],local_9c);
    }
    send_module_utils_to_svr(param_1,param_2,param_3,param_4,0x5c);
  }
  return;
}



