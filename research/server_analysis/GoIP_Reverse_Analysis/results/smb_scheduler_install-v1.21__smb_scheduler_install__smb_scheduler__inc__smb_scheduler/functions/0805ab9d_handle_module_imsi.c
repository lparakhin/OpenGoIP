/* FUNCTION handle_module_imsi @ 0805ab9d */

void handle_module_imsi(int param_1,undefined4 param_2,int param_3)

{
  char *__s2;
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  
  iVar2 = search_exist_id(*(undefined4 *)(param_1 + 8),param_2);
  if (iVar2 == 0) {
    return;
  }
  iVar3 = md5cmp(*(undefined4 *)(iVar2 + 0x54),param_3);
  if (iVar3 != 0) {
    return;
  }
  if (*(char *)(iVar2 + 0xb3) != '\0') {
    return;
  }
  iVar3 = *(int *)(iVar2 + 0x60);
  if (iVar3 == 0) {
    return;
  }
  __s2 = (char *)(param_3 + 0x20);
  if (*(char *)(iVar2 + 0xa4) == '\x03') {
    if ((*(int *)(iVar3 + 0xac) == 0) || (iVar4 = strcmp(*(char **)(iVar3 + 0xac),__s2), iVar4 == 0)
       ) {
      if (*(int *)(iVar3 + 0xac) == 0) {
        pcVar5 = strdup(__s2);
        *(char **)(iVar3 + 0xac) = pcVar5;
      }
    }
    else {
      free(*(void **)(iVar3 + 0xac));
      pcVar5 = strdup(__s2);
      *(char **)(iVar3 + 0xac) = pcVar5;
      set_random_imei(param_1,iVar3);
      uVar6 = 0xffffffff;
      pcVar5 = *(char **)(iVar3 + 0x58);
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      send_ctl_msg(iVar2,0x2b,*(undefined4 *)(iVar3 + 0x58),~uVar6 - 1,1);
      send_ctl_msg(iVar2,0x28,0,0,1);
    }
  }
  iVar2 = get_dev(param_1,*(undefined4 *)(iVar3 + 0x28),1);
  if (iVar2 != 0) {
    if (*(int *)(iVar2 + 0x34) != 0) {
      free(*(void **)(iVar2 + 0x34));
    }
    pcVar5 = strdup(__s2);
    *(char **)(iVar2 + 0x34) = pcVar5;
  }
  send_sim_imsi(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(iVar3 + 0x28),__s2);
  return;
}



