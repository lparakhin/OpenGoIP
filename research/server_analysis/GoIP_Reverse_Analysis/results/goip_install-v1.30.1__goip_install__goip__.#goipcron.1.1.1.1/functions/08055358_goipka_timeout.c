/* FUNCTION goipka_timeout @ 08055358 */

void goipka_timeout(void)

{
  time_t tVar1;
  int local_8;
  
  tVar1 = time((time_t *)0x0);
  local_8 = phphead;
  puts("check timeout");
  db_query("update goip set alive=0,`signal`=\'\',gsm_status=\'\',voip_status=\'\',voip_state=\'\',num=\'\' where keepalive_time_t<%d-92"
           ,tVar1);
  while (local_8 != 0) {
    if (tVar1 - *(int *)(local_8 + 0x24) < 0x4b1) {
      local_8 = *(int *)(local_8 + 0x28);
    }
    else {
      local_8 = del_phplist(local_8);
    }
  }
  return;
}



