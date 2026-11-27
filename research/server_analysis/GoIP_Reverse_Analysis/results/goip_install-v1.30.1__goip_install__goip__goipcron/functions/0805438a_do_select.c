/* FUNCTION do_select @ 0805438a */

undefined4 do_select(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  byte *pbVar2;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  timeval local_130;
  byte local_128 [128];
  fd_set local_a8;
  uint local_28;
  int local_24;
  int local_20;
  time_t local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  byte *local_c;
  
  local_130.tv_sec = 5;
  local_130.tv_usec = 0;
  local_14 = 1;
  goiphead = param_1;
  goipnum = param_2;
  pbVar2 = local_128;
  for (iVar1 = 0x20; iVar1 != 0; iVar1 = iVar1 + -1) {
    pbVar2[0] = 0;
    pbVar2[1] = 0;
    pbVar2[2] = 0;
    pbVar2[3] = 0;
    pbVar2 = pbVar2 + 4;
  }
  local_10 = iVar1;
  local_c = pbVar2;
  local_28 = 0xffffffff;
  local_128[((int)(phpsock & 0x1f) >> 3) + (phpsock >> 5) * 4] =
       local_128[((int)(phpsock & 0x1f) >> 3) + (phpsock >> 5) * 4] | '\x01' << (phpsock & 7);
  if ((int)local_28 < (int)phpsock) {
    local_28 = phpsock;
  }
  local_28 = local_28 + 1;
  do {
    local_14 = 1;
    for (local_24 = 0; local_24 < param_2; local_24 = local_24 + 1) {
      if (((-1 < *(int *)(local_24 * 0xcc + param_1 + 0x9c)) &&
          (iVar1 = strcmp(*(char **)(local_24 * 0xcc + param_1 + 0xb0),"OK"), iVar1 != 0)) &&
         (iVar1 = strcmp(*(char **)(local_24 * 0xcc + param_1 + 0xb0),"RMSG"), iVar1 != 0)) {
        local_14 = 0;
        break;
      }
    }
    if (local_14 != 0) {
      send_done(param_1,param_2);
      release_all(param_1,param_2);
      return 0;
    }
    memcpy(&local_a8,local_128,0x80);
    local_130.tv_usec = 0;
    local_130.tv_sec = 5;
    local_20 = select(local_28,&local_a8,(fd_set *)0x0,(fd_set *)0x0,&local_130);
    printf("nready:%d,sec:%u,usec:%u\n",local_20,local_130.tv_sec,local_130.tv_usec);
    local_1c = time((time_t *)0x0);
    if (local_20 == -1) {
      send_done(param_1,param_2);
      perror("select error");
      release_all(param_1,param_2);
      return 0xffffffff;
    }
    if (local_20 == 0) {
      for (local_24 = 0; local_24 < param_2; local_24 = local_24 + 1) {
        if (*(int *)(local_24 * 0xcc + param_1 + 0x9c) != -1) {
          goip_handleEvent(local_24 * 0xcc + param_1,"TIMEOUT",param_4);
          *(time_t *)(local_24 * 0xcc + param_1 + 0xb8) = local_1c;
        }
      }
    }
    else {
      if ((*(byte *)((int)local_a8.fds_bits + ((int)(phpsock & 0x1f) >> 3) + (phpsock >> 5) * 4) >>
           (phpsock & 7) & 1) != 0) {
        phpsock_callback(param_1,param_2,local_140,local_13c,local_138,local_134,local_18);
      }
      for (local_24 = 0; local_24 < param_2; local_24 = local_24 + 1) {
        if ((*(int *)(local_24 * 0xcc + param_1 + 0x9c) != -1) &&
           (*(int *)(local_24 * 0xcc + param_1 + 0xb8) + 5 < local_1c)) {
          goip_handleEvent(local_24 * 0xcc + param_1,"TIMEOUT",param_4);
          *(time_t *)(local_24 * 0xcc + param_1 + 0xb8) = local_1c;
        }
      }
      auto_ussd_check();
      report_check(0);
    }
    goipka_timeout();
    check_send_timeout();
  } while( true );
}



