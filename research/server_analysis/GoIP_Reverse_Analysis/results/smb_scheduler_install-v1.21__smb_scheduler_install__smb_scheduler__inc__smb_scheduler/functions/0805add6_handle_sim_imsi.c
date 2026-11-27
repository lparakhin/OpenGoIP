/* FUNCTION handle_sim_imsi @ 0805add6 */

void handle_sim_imsi(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  
  iVar1 = search_exist_id(*(undefined4 *)(param_1 + 4),param_2);
  if (iVar1 != 0) {
    iVar2 = md5cmp(*(undefined4 *)(iVar1 + 0x54),param_3);
    if (iVar2 == 0) {
      iVar2 = get_dev(param_1,*(undefined4 *)(iVar1 + 0x28),1);
      if (iVar2 != 0) {
        if (*(int *)(iVar2 + 0x34) != 0) {
          free(*(void **)(iVar2 + 0x34));
        }
        pcVar3 = strdup((char *)(param_3 + 0x20));
        *(char **)(iVar2 + 0x34) = pcVar3;
      }
      send_sim_imsi(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(iVar1 + 0x28),
                    (char *)(param_3 + 0x20));
    }
  }
  return;
}



