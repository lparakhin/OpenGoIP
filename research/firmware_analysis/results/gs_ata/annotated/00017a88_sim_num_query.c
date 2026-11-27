/* 00017a88 sim_num_query */

void sim_num_query(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = DAT_00017b04;
  iVar3 = 0;
  if (0 < *DAT_00017b04) {
    do {
      iVar2 = get_channel_by_id(iVar3);
      iVar3 = iVar3 + 1;
      if ((iVar2 != 0) && (*(int *)(*(int *)(iVar2 + 0x5ac) + 0x18c) != 0)) {
        sim_number_query_settings();
        if (*DAT_00017b08 != 0) {
          handle_sim_num_query(iVar2);
        }
        if (*DAT_00017b0c != 0) {
          handle_auto_reply_sms(iVar2);
        }
      }
    } while (iVar3 < *piVar1);
    return;
  }
  return;
}


