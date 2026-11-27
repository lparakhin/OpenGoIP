/* FUNCTION goipka_timeout @ 08055d69 */

void goipka_timeout(void)

{
  time_t tVar1;
  undefined4 local_18;
  int local_8;
  
  tVar1 = time((time_t *)0x0);
  if (5 < tVar1 - lasttime_7510) {
    local_8 = phphead;
    lasttime_7510 = tVar1;
    puts("check timeout");
    if (disable_status == 0) {
      local_18 = 0x5c;
    }
    else {
      local_18 = 0x98;
    }
    db_query("update goip set alive=0,`signal`=0,gsm_status=\'\',voip_status=\'\',voip_state=\'\',num=\'\' where keepalive_time_t<%d-%d"
             ,tVar1,local_18);
    while (local_8 != 0) {
      if (tVar1 - *(int *)(local_8 + 0x24) < 0x4b1) {
        local_8 = *(int *)(local_8 + 0x28);
      }
      else {
        local_8 = del_phplist(local_8);
      }
    }
  }
  return;
}



