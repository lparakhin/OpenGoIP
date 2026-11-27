/* FUNCTION do_select @ 004091b5 */

undefined8 do_select(long param_1,int param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  time_t tVar2;
  long lVar3;
  ulong *puVar4;
  undefined8 local_148;
  undefined8 local_140;
  timeval local_138;
  ulong local_128 [4];
  __fd_mask local_108;
  __fd_mask local_100;
  __fd_mask local_f8;
  __fd_mask local_f0;
  __fd_mask local_e8;
  __fd_mask local_e0;
  __fd_mask local_d8;
  __fd_mask local_d0;
  __fd_mask local_c8;
  __fd_mask local_c0;
  __fd_mask local_b8;
  __fd_mask local_b0;
  fd_set local_a8;
  undefined4 local_28;
  int local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  int local_c;
  
  local_138.tv_sec = 5;
  local_138.tv_usec = 0;
  local_14 = 1;
  puVar4 = local_128;
  for (lVar3 = 0x10; lVar3 != 0; lVar3 = lVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  local_18 = 0;
  local_1c = (int)puVar4;
  local_c = -1;
  iVar1 = phpsock;
  if (phpsock < 0) {
    iVar1 = phpsock + 0x3f;
  }
  local_128[iVar1 >> 6] = 1L << ((byte)(phpsock % 0x40) & 0x3f) | local_128[iVar1 >> 6];
  if (local_c < phpsock) {
    local_c = phpsock;
  }
  local_c = local_c + 1;
  goiphead = param_1;
  goipnum = param_2;
  do {
    local_14 = 1;
    for (local_10 = 0; local_10 < param_2; local_10 = local_10 + 1) {
      if (((-1 < *(int *)(param_1 + (long)local_10 * 0xf8 + 0xa0)) &&
          (iVar1 = strcmp(*(char **)(param_1 + (long)local_10 * 0xf8 + 0xc0),"OK"), iVar1 != 0)) &&
         (iVar1 = strcmp(*(char **)(param_1 + (long)local_10 * 0xf8 + 0xc0),"RMSG"), iVar1 != 0)) {
        local_14 = 0;
        break;
      }
    }
    if (local_14 != 0) {
      send_done(param_1,param_2);
      release_all(param_1,param_2);
      return 0;
    }
    local_a8.fds_bits[0] = local_128[0];
    local_a8.fds_bits[1] = local_128[1];
    local_a8.fds_bits[2] = local_128[2];
    local_a8.fds_bits[3] = local_128[3];
    local_a8.fds_bits[4] = local_108;
    local_a8.fds_bits[5] = local_100;
    local_a8.fds_bits[6] = local_f8;
    local_a8.fds_bits[7] = local_f0;
    local_a8.fds_bits[8] = local_e8;
    local_a8.fds_bits[9] = local_e0;
    local_a8.fds_bits[10] = local_d8;
    local_a8.fds_bits[0xb] = local_d0;
    local_a8.fds_bits[0xc] = local_c8;
    local_a8.fds_bits[0xd] = local_c0;
    local_a8.fds_bits[0xe] = local_b8;
    local_a8.fds_bits[0xf] = local_b0;
    local_138.tv_usec = 0;
    local_138.tv_sec = 5;
    local_20 = select(local_c,&local_a8,(fd_set *)0x0,(fd_set *)0x0,&local_138);
    printf("nready:%d,sec:%u,usec:%u\n",local_20,(uint)local_138.tv_sec,(uint)local_138.tv_usec);
    tVar2 = time((time_t *)0x0);
    local_24 = (int)tVar2;
    if (local_20 == -1) {
      send_done(param_1,param_2);
      perror("select error");
      release_all(param_1,param_2);
      return 0xffffffff;
    }
    if (local_20 == 0) {
      for (local_10 = 0; local_10 < param_2; local_10 = local_10 + 1) {
        if (*(int *)(param_1 + (long)local_10 * 0xf8 + 0xa0) != -1) {
          goip_handleEvent((long)local_10 * 0xf8 + param_1,"TIMEOUT",param_4);
          *(long *)((long)local_10 * 0xf8 + param_1 + 0xd0) = (long)local_24;
        }
      }
    }
    else {
      iVar1 = phpsock;
      if (phpsock < 0) {
        iVar1 = phpsock + 0x3f;
      }
      if ((local_a8.fds_bits[iVar1 >> 6] >> ((byte)(phpsock % 0x40) & 0x3f) & 1U) != 0) {
        phpsock_callback(param_1,param_2,local_148,local_140,local_28);
      }
      for (local_10 = 0; local_10 < param_2; local_10 = local_10 + 1) {
        if ((*(int *)(param_1 + (long)local_10 * 0xf8 + 0xa0) != -1) &&
           (*(long *)(param_1 + (long)local_10 * 0xf8 + 0xd0) + 5 < (long)local_24)) {
          goip_handleEvent((long)local_10 * 0xf8 + param_1,"TIMEOUT",param_4);
          *(long *)((long)local_10 * 0xf8 + param_1 + 0xd0) = (long)local_24;
        }
      }
      auto_ussd_check();
      report_check(0);
    }
    goipka_timeout();
    check_send_timeout();
  } while( true );
}



