/* FUNCTION handle_module_imsi @ 08057948 */

void handle_module_imsi(int param_1,int *param_2,undefined4 param_3,int param_4)

{
  char *__s2;
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  int *local_1c;
  int local_14;
  
  local_1c = (int *)0x0;
  local_14 = 0;
  if ((param_2 == (int *)0x0) && (param_1 != 0)) {
    local_14 = param_1;
    local_1c = (int *)search_exist_id(*(undefined4 *)(param_1 + 0x20),param_3);
  }
  else if (param_2 != (int *)0x0) {
    local_1c = param_2;
    local_14 = *param_2;
  }
  if (local_1c == (int *)0x0) {
    return;
  }
  iVar2 = md5cmp(local_1c[0x13],param_4);
  if (iVar2 != 0) {
    return;
  }
  iVar2 = local_1c[0x15];
  if (iVar2 == 0) {
    return;
  }
  __s2 = (char *)(param_4 + 0x20);
  if ((char)local_1c[0x24] == '\x03') {
    if ((*(int *)(iVar2 + 0x98) == 0) || (iVar3 = strcmp(*(char **)(iVar2 + 0x98),__s2), iVar3 == 0)
       ) {
      if (*(int *)(iVar2 + 0x98) == 0) {
        pcVar4 = strdup(__s2);
        *(char **)(iVar2 + 0x98) = pcVar4;
      }
    }
    else {
      free(*(void **)(iVar2 + 0x98));
      pcVar4 = strdup(__s2);
      *(char **)(iVar2 + 0x98) = pcVar4;
      set_random_imei(local_14,iVar2);
      uVar5 = 0xffffffff;
      pcVar4 = *(char **)(iVar2 + 0x50);
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      send_ctl_msg(local_1c,0x2b,*(undefined4 *)(iVar2 + 0x50),~uVar5 - 1,1);
      send_ctl_msg(local_1c,0x28,0,0,1);
    }
  }
  iVar3 = get_dev(local_14,*(undefined4 *)(iVar2 + 0x1c),1);
  if (iVar3 != 0) {
    if (*(int *)(iVar3 + 0x30) != 0) {
      free(*(void **)(iVar3 + 0x30));
    }
    pcVar4 = strdup(__s2);
    *(char **)(iVar3 + 0x30) = pcVar4;
  }
  send_sim_imsi(*(undefined4 *)(local_14 + 0x2c),*(undefined4 *)(iVar2 + 0x1c),__s2);
  return;
}



