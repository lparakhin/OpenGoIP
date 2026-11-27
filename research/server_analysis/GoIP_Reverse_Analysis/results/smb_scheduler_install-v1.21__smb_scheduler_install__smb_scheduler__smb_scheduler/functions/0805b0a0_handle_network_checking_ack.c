/* FUNCTION handle_network_checking_ack @ 0805b0a0 */

void handle_network_checking_ack
               (int param_1,int param_2,undefined4 param_3,char param_4,uint param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_30;
  timeval local_20;
  int local_18;
  int *local_10;
  
  local_18 = 0;
  if ((param_2 == 0) && (param_1 != 0)) {
    if (param_4 == '\x01') {
      local_30 = *(undefined4 *)(param_1 + 0x1c);
    }
    else {
      local_30 = *(undefined4 *)(param_1 + 0x20);
    }
    local_18 = search_exist_id(local_30,param_3);
  }
  else if (param_2 != 0) {
    local_18 = param_2;
  }
  if (local_18 != 0) {
    iVar2 = md5cmp(*(undefined4 *)(local_18 + 0x4c),param_6);
    if (iVar2 == 0) {
      local_10 = (int *)(param_6 + 0x20);
      gettimeofday(&local_20,(__timezone_ptr_t)0x0);
      iVar2 = *local_10;
      iVar1 = local_10[1];
      iVar3 = local_18 + 0xa0;
      *(int *)(local_18 + 0xa4) = *(int *)(local_18 + 0xa4) + 1;
      if (param_5 < 0x1e) {
        *(int *)(param_5 * 0xc + iVar3 + 0x14) = *(int *)(param_5 * 0xc + iVar3 + 0x14) + 1;
        *(__time_t *)(param_5 * 0xc + iVar3 + 0x1c) =
             (local_20.tv_sec - iVar2) * 1000000 + (local_20.tv_usec - iVar1);
        if (1 < *(int *)(param_5 * 0xc + iVar3 + 0x14)) {
          *(int *)(local_18 + 0xb0) = *(int *)(local_18 + 0xb0) + 1;
        }
      }
      else {
        *(int *)(local_18 + 0xac) = *(int *)(local_18 + 0xac) + 1;
      }
    }
  }
  return;
}



