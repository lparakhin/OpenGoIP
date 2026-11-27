/* FUNCTION goipka_init @ 0040afd4 */

undefined8 goipka_init(void)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  char *pcVar4;
  undefined8 *puVar5;
  int *local_30;
  int local_24;
  undefined8 *local_20;
  
  db_query(
          "update goip set alive=0,`signal`=0,gsm_status=\'\',voip_status=\'\',voip_state=\'\',num=\'\' where 1"
          );
  db_query("update message set `over`=2 where `over`=1 and type!=100");
  uVar3 = db_query_store_result
                    (
                    "select id,name,password,provider,remain_time,group_id,report_mail from goip order by id"
                    );
  time((time_t *)0x0);
  while (puVar5 = (undefined8 *)db_fetch_row(uVar3), puVar5 != (undefined8 *)0x0) {
    for (local_20 = kahead;
        (local_20 != (undefined8 *)0x0 &&
        (iVar2 = *(int *)(local_20 + 1), iVar1 = atoi((char *)*puVar5), iVar2 != iVar1));
        local_20 = (undefined8 *)local_20[0x27]) {
    }
    if (local_20 == (undefined8 *)0x0) {
      local_20 = calloc(0x158,1);
      local_20[4] = 0;
      local_20[9] = 0;
      *(undefined4 *)((long)local_20 + 0x5c) = 0xffffffff;
      for (local_24 = 0; local_24 < 5; local_24 = local_24 + 1) {
        *(undefined4 *)((long)local_20 + ((long)local_24 + 0xc) * 4) = 1000;
      }
      iVar2 = atoi((char *)*puVar5);
      *(int *)(local_20 + 1) = iVar2;
      local_20[0x27] = kahead;
      kahead = local_20;
      send_line_add(*(undefined4 *)(local_20 + 1),local_20);
    }
    else {
      free((void *)*local_20);
      free((void *)local_20[3]);
    }
    pcVar4 = strdup((char *)puVar5[1]);
    *local_20 = pcVar4;
    pcVar4 = strdup((char *)puVar5[2]);
    local_20[3] = pcVar4;
    iVar2 = atoi((char *)puVar5[3]);
    *(int *)((long)local_20 + 0xc) = iVar2;
    iVar2 = atoi((char *)puVar5[5]);
    *(int *)(local_20 + 2) = iVar2;
    strcpy((char *)(local_20 + 0x17),(char *)puVar5[6]);
    *(undefined4 *)(local_20 + 0x2a) = 1;
  }
  local_20 = kahead;
  do {
    if (local_20 == (undefined8 *)0x0) {
      db_free_result(uVar3);
      return 0;
    }
    if (*(int *)(local_20 + 0x2a) == 0) {
      for (local_30 = send_line_head; local_30 != (int *)0x0; local_30 = *(int **)(local_30 + 0xe))
      {
        if (*local_30 == *(int *)(local_20 + 1)) {
          send_line_delete(local_30);
          break;
        }
      }
    }
    *(undefined4 *)(local_20 + 0x2a) = 0;
    local_20 = (undefined8 *)local_20[0x27];
  } while( true );
}



