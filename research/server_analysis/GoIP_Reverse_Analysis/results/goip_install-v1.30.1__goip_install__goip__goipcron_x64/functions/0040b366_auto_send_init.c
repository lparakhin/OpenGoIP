/* FUNCTION auto_send_init @ 0040b366 */

undefined8 auto_send_init(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  
  uVar5 = db_query_store_result
                    (
                    "select auto_reply,reply_num_except,reply_msg, auto_send,auto_send_num,auto_send_msg,auto_send_timeout, all_send_num,all_send_msg from auto limit 1"
                    );
  db_query("delete from message where type=7 and `over`=0");
  time((time_t *)0x0);
  do {
    puVar6 = (undefined8 *)db_fetch_row(uVar5);
    if (puVar6 == (undefined8 *)0x0) {
      db_free_result(uVar5);
      return 0;
    }
    if (auto_send == (int *)0x0) {
      auto_send = calloc(0x850,1);
    }
    piVar1 = auto_send;
    iVar2 = atoi((char *)*puVar6);
    *piVar1 = iVar2;
    strncpy((char *)(auto_send + 1),(char *)puVar6[1],0x200);
    strncpy((char *)(auto_send + 0x81),(char *)puVar6[2],0x200);
    strncpy((char *)(auto_send + 0x102),(char *)puVar6[4],0x20);
    strncpy((char *)(auto_send + 0x10a),(char *)puVar6[5],0x200);
    piVar1 = auto_send;
    iVar2 = auto_send[0x18a];
    iVar3 = atoi((char *)puVar6[6]);
    piVar1[0x18a] = iVar3 * 0x3c;
    iVar3 = auto_send[0x101];
    iVar4 = atoi((char *)puVar6[3]);
    if (iVar3 == iVar4) {
      iVar3 = atoi((char *)puVar6[6]);
      if (iVar3 * 0x3c < iVar2) goto LAB_0040b503;
    }
    else {
LAB_0040b503:
      piVar1 = auto_send;
      iVar2 = atoi((char *)puVar6[3]);
      piVar1[0x101] = iVar2;
      change_auto(auto_send);
    }
    piVar1 = auto_send;
    iVar2 = atoi((char *)puVar6[3]);
    piVar1[0x101] = iVar2;
    strncpy((char *)(auto_send + 0x18c),(char *)puVar6[7],0x20);
    strncpy((char *)(auto_send + 0x194),(char *)puVar6[8],0x200);
  } while( true );
}



