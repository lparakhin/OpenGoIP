/* FUNCTION goipka_timeout @ 0040af19 */

void goipka_timeout(void)

{
  int iVar1;
  undefined4 uVar2;
  ulong uVar3;
  long local_10;
  
  uVar3 = time((time_t *)0x0);
  iVar1 = (int)uVar3;
  if (5 < iVar1 - lasttime_5981) {
    local_10 = phphead;
    lasttime_5981 = iVar1;
    puts("check timeout");
    if (disable_status == 0) {
      uVar2 = 0x5c;
    }
    else {
      uVar2 = 0x98;
    }
    db_query("update goip set alive=0,`signal`=0,gsm_status=\'\',voip_status=\'\',voip_state=\'\',num=\'\' where keepalive_time_t<%d-%d"
             ,uVar3 & 0xffffffff,uVar2);
    while (local_10 != 0) {
      if ((long)iVar1 - *(long *)(local_10 + 0x28) < 0x4b1) {
        local_10 = *(long *)(local_10 + 0x30);
      }
      else {
        local_10 = del_phplist(local_10);
      }
    }
  }
  return;
}



