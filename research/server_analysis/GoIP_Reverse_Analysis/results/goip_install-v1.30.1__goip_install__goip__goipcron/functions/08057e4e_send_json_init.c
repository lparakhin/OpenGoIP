/* FUNCTION send_json_init @ 08057e4e */

void send_json_init(void)

{
  undefined4 uVar1;
  int *piVar2;
  
  uVar1 = db_query_store_result("select json_send_url,json_recv_url from system");
  piVar2 = (int *)db_fetch_row(uVar1);
  if (piVar2 != (int *)0x0) {
    if ((*piVar2 != 0) && (*(char *)*piVar2 != '\0')) {
      enable_send_sms_json = 1;
    }
    if ((piVar2[1] != 0) && (*(char *)piVar2[1] != '\0')) {
      enable_recv_sms_json = 1;
    }
  }
  db_free_result(uVar1);
  return;
}



