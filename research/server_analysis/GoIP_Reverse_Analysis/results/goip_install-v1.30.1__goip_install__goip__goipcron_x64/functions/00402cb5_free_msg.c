/* FUNCTION free_msg @ 00402cb5 */

void free_msg(undefined4 *param_1)

{
  dlog("free_msg","send_sms.c",0xfd,"start");
  db_query("update message set `over`=2 where id=%d",*param_1);
  free(*(void **)(param_1 + 6));
  free(param_1);
  return;
}



