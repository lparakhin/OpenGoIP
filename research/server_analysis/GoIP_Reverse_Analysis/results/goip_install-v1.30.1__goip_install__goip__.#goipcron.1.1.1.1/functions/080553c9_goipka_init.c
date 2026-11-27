/* FUNCTION goipka_init @ 080553c9 */

undefined4 goipka_init(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *puVar5;
  int local_8;
  
  db_query(
          "update goip set alive=0,`signal`=\'\',gsm_status=\'\',voip_status=\'\',voip_state=\'\',num=\'\' where 1"
          );
  db_query("update message set over=2 where over=1");
  uVar1 = db_query_store_result
                    (
                    "select id,name,password,provider,remain_time,group_id,report_mail from goip order by id"
                    );
  while (kahead != (undefined4 *)0x0) {
    puVar5 = (undefined4 *)kahead[0x48];
    free((void *)*kahead);
    free((void *)kahead[4]);
    free(kahead);
    kahead = puVar5;
  }
  time((time_t *)0x0);
  while( true ) {
    puVar5 = (undefined4 *)db_fetch_row(uVar1);
    if (puVar5 == (undefined4 *)0x0) break;
    puVar2 = calloc(300,1);
    iVar3 = atoi((char *)*puVar5);
    puVar2[1] = iVar3;
    pcVar4 = strdup((char *)puVar5[1]);
    *puVar2 = pcVar4;
    pcVar4 = strdup((char *)puVar5[2]);
    puVar2[4] = pcVar4;
    iVar3 = atoi((char *)puVar5[3]);
    puVar2[2] = iVar3;
    iVar3 = atoi((char *)puVar5[5]);
    puVar2[3] = iVar3;
    strcpy((char *)(puVar2 + 0x28),(char *)puVar5[6]);
    puVar2[5] = 0;
    puVar2[0xd] = 0;
    puVar2[0x11] = 0xffffffff;
    for (local_8 = 0; local_8 < 5; local_8 = local_8 + 1) {
      puVar2[local_8 + 7] = 1000;
    }
    puVar2[0x48] = kahead;
    kahead = puVar2;
  }
  db_free_result(uVar1);
  return 0;
}



