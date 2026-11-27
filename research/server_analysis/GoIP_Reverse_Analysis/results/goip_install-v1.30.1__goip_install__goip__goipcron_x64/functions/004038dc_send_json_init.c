/* FUNCTION send_json_init @ 004038dc */

void send_json_init(void)

{
  undefined8 uVar1;
  long *plVar2;
  
  uVar1 = db_query_store_result("select json_send_url,json_recv_url from system");
  plVar2 = (long *)db_fetch_row(uVar1);
  if (plVar2 != (long *)0x0) {
    if ((*plVar2 != 0) && (*(char *)*plVar2 != '\0')) {
      enable_send_sms_json = 1;
    }
    if ((plVar2[1] != 0) && (*(char *)plVar2[1] != '\0')) {
      enable_recv_sms_json = 1;
    }
  }
  db_free_result(uVar1);
  return;
}



