/* FUNCTION goipka_init @ 08055e16 */

undefined4 goipka_init(void)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *local_18;
  int local_10;
  int *local_c;
  
  db_query(
          "update goip set alive=0,`signal`=0,gsm_status=\'\',voip_status=\'\',voip_state=\'\',num=\'\' where 1"
          );
  db_query("update message set `over`=2 where `over`=1 and type!=100");
  uVar1 = db_query_store_result
                    (
                    "select id,name,password,provider,remain_time,group_id,report_mail from goip order by id"
                    );
  time((time_t *)0x0);
  while( true ) {
    puVar5 = (undefined4 *)db_fetch_row(uVar1);
    if (puVar5 == (undefined4 *)0x0) break;
    for (local_18 = kahead; local_18 != (undefined4 *)0x0; local_18 = (undefined4 *)local_18[0x48])
    {
      iVar4 = local_18[1];
      iVar2 = atoi((char *)*puVar5);
      if (iVar4 == iVar2) break;
    }
    if (local_18 == (undefined4 *)0x0) {
      local_18 = calloc(0x138,1);
      local_18[5] = 0;
      local_18[0xd] = 0;
      local_18[0x11] = 0xffffffff;
      for (local_10 = 0; local_10 < 5; local_10 = local_10 + 1) {
        local_18[local_10 + 7] = 1000;
      }
      iVar4 = atoi((char *)*puVar5);
      local_18[1] = iVar4;
      local_18[0x48] = kahead;
      kahead = local_18;
      send_line_add(local_18[1],local_18);
    }
    else {
      free((void *)*local_18);
      free((void *)local_18[4]);
    }
    pcVar3 = strdup((char *)puVar5[1]);
    *local_18 = pcVar3;
    pcVar3 = strdup((char *)puVar5[2]);
    local_18[4] = pcVar3;
    iVar4 = atoi((char *)puVar5[3]);
    local_18[2] = iVar4;
    iVar4 = atoi((char *)puVar5[5]);
    local_18[3] = iVar4;
    strcpy((char *)(local_18 + 0x28),(char *)puVar5[6]);
    local_18[0x4d] = 1;
  }
  local_18 = kahead;
  do {
    if (local_18 == (undefined4 *)0x0) {
      db_free_result(uVar1);
      return 0;
    }
    if (local_18[0x4d] == 0) {
      for (local_c = send_line_head; local_c != (int *)0x0; local_c = (int *)local_c[10]) {
        if (*local_c == local_18[1]) {
          send_line_delete(local_c);
          break;
        }
      }
    }
    local_18[0x4d] = 0;
    local_18 = (undefined4 *)local_18[0x48];
  } while( true );
}



