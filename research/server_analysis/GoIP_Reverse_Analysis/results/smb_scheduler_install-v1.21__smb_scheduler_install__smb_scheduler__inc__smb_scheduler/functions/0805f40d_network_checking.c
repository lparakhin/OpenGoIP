/* FUNCTION network_checking @ 0805f40d */

void network_checking(undefined4 *param_1)

{
  size_t sVar1;
  int iVar2;
  ssize_t sVar3;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  uchar local_ec [64];
  __suseconds_t local_ac;
  __time_t local_a8;
  undefined2 local_a4;
  undefined2 local_a2;
  __time_t local_a0;
  __suseconds_t local_9c;
  undefined2 local_98;
  undefined2 local_96;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  timeval local_20;
  undefined4 local_18;
  size_t local_14;
  size_t local_10;
  
  memset(&local_a0,0,0x80);
  local_a8 = 0x43215678;
  local_a2 = 100;
  local_a4 = 2;
  local_ac = param_1[10];
  local_14 = snprintf((char *)local_ec,0x40,"%s%d%x",(char *)param_1[0x15],param_1[0x2f],param_1[10]
                     );
  MD5(local_ec,local_14,(uchar *)&local_10c);
  local_a0 = local_a8;
  local_9c = local_ac;
  local_98 = local_a2;
  local_96 = local_a4;
  local_94 = param_1[0x2f];
  local_90 = local_10c;
  local_8c = local_108;
  local_88 = local_104;
  local_84 = local_100;
  local_10 = 0x20;
  gettimeofday(&local_20,(__timezone_ptr_t)0x0);
  sVar1 = local_10;
  *(__time_t *)((int)&local_a0 + local_10) = local_20.tv_sec;
  *(__suseconds_t *)((int)&local_9c + sVar1) = local_20.tv_usec;
  local_10 = local_10 + 8;
  stop_timer(param_1[0x2d]);
  local_18 = *param_1;
  iVar2 = network_health_report(local_18,param_1);
  if (iVar2 == 0) {
    if (param_1[0x17] != 0) {
      rc4_crypt(&local_a0,local_10,param_1[0x17]);
    }
    sVar3 = sendto(param_1[0xf],&local_a0,local_10,0x40,(sockaddr *)(param_1 + 0x10),param_1[0x14]);
    if (sVar3 < 0) {
      logsyserr(0,"network_checking","udptest.c",0x6b);
    }
    param_1[0x2f] = param_1[0x2f] + 1;
    start_timer(param_1[0x2d],0xffffffff);
  }
  return;
}



