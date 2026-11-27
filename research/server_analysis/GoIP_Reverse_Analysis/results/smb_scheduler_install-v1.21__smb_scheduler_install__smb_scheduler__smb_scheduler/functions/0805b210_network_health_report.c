/* FUNCTION network_health_report @ 0805b210 */

undefined4 network_health_report(int param_1,int param_2)

{
  char *local_28;
  undefined4 local_24;
  uint local_1c;
  int local_18;
  int local_14;
  
  if (*(int *)(param_2 + 0xa8) < 0x1e) {
    local_24 = 0;
  }
  else {
    local_1c = 0;
    local_14 = 0;
    for (local_18 = 0; local_18 < 0x1e; local_18 = local_18 + 1) {
      if (*(int *)(local_18 * 0xc + param_2 + 0xb4) == 0) {
        local_1c = local_1c + 1;
      }
      else {
        local_14 = local_14 + *(int *)(local_18 * 0xc + param_2 + 0xbc);
      }
    }
    if ((int)local_1c < 0x1e) {
      local_14 = local_14 / (int)(0x1e - local_1c);
    }
    send_dev_nettest_result
              (*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_2 + 0x1c),
               *(undefined1 *)(param_2 + 0x26),*(uint *)(param_2 + 0xa8) & 0xff,
               *(uint *)(param_2 + 0xa4) & 0xff,local_1c & 0xff,*(uint *)(param_2 + 0xac) & 0xff,
               *(uint *)(param_2 + 0xb0) & 0xff,local_14);
    if (*(char *)(param_2 + 0x26) == '\x02') {
      local_28 = "Module";
    }
    else {
      local_28 = "SIM";
    }
    dlog(0,"network_health_report","udptest.c",0x51,
         "cli%d %s send=%d recv=%d lost=%d bad=%d dup=%d delay=%d",*(undefined4 *)(param_2 + 0x1c),
         local_28,*(undefined4 *)(param_2 + 0xa8),*(undefined4 *)(param_2 + 0xa4),local_1c,
         *(undefined4 *)(param_2 + 0xac),*(undefined4 *)(param_2 + 0xb0),local_14);
    *(undefined4 *)(param_2 + 0xa8) = 0;
    local_24 = 1;
  }
  return local_24;
}



