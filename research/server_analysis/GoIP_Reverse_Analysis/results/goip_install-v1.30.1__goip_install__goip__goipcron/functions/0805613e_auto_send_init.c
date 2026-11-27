/* FUNCTION auto_send_init @ 0805613e */

undefined4 auto_send_init(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  
  uVar2 = db_query_store_result
                    (
                    "select auto_reply,reply_num_except,reply_msg, auto_send,auto_send_num,auto_send_msg,auto_send_timeout, all_send_num,all_send_msg from auto limit 1"
                    );
  db_query("delete from message where type=7 and `over`=0");
  time((time_t *)0x0);
  do {
    puVar6 = (undefined4 *)db_fetch_row(uVar2);
    if (puVar6 == (undefined4 *)0x0) {
      db_free_result(uVar2);
      return 0;
    }
    if (auto_send == (int *)0x0) {
      auto_send = calloc(0x850,1);
    }
    piVar1 = auto_send;
    iVar3 = atoi((char *)*puVar6);
    *piVar1 = iVar3;
    strncpy((char *)(auto_send + 1),(char *)puVar6[1],0x200);
    strncpy((char *)(auto_send + 0x81),(char *)puVar6[2],0x200);
    strncpy((char *)(auto_send + 0x102),(char *)puVar6[4],0x20);
    strncpy((char *)(auto_send + 0x10a),(char *)puVar6[5],0x200);
    piVar1 = auto_send;
    iVar3 = auto_send[0x18a];
    iVar4 = atoi((char *)puVar6[6]);
    piVar1[0x18a] = iVar4 * 0x3c;
    iVar4 = auto_send[0x101];
    iVar5 = atoi((char *)puVar6[3]);
    if (iVar4 == iVar5) {
      iVar4 = atoi((char *)puVar6[6]);
      if (iVar4 * 0x3c < iVar3) goto LAB_080562bb;
    }
    else {
LAB_080562bb:
      piVar1 = auto_send;
      iVar3 = atoi((char *)puVar6[3]);
      piVar1[0x101] = iVar3;
      change_auto(auto_send);
    }
    piVar1 = auto_send;
    iVar3 = atoi((char *)puVar6[3]);
    piVar1[0x101] = iVar3;
    strncpy((char *)(auto_send + 0x18c),(char *)puVar6[7],0x20);
    strncpy((char *)(auto_send + 0x194),(char *)puVar6[8],0x200);
  } while( true );
}



