/* 00018e40 trace_gateway_addr */

undefined1 * trace_gateway_addr(short *param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined1 *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  short *local_30;
  long local_2c;
  int local_28;
  int local_24;
  char *local_20;
  char *local_1c;
  undefined4 local_18;
  short *local_14;
  
  local_18 = param_2;
  local_14 = param_1;
  if (*param_1 == 2) {
    memset(DAT_00019000,0,0x10);
    local_30 = local_14;
    local_34 = *(undefined4 *)(local_14 + 2);
    local_1c = getenv(DAT_00019004 /* GATE_METRIC */);
    if (local_1c == (char *)0x0) {
      local_24 = 0;
    }
    else {
      local_24 = atoi(local_1c);
    }
    local_20 = getenv(DAT_00019008 /* GATE_TIMEOUT */);
    if (local_20 == (char *)0x0) {
      local_2c = 3000;
    }
    else {
      local_2c = atol(local_20);
    }
    local_28 = get_gate_addr(local_34,local_24 + 1,local_2c,&local_38);
    puVar1 = DAT_00019000;
    if (local_28 == 0) {
      *DAT_00019000 = 2;
      puVar1[1] = 0;
      *(undefined4 *)(DAT_00019000 + 4) = local_38;
      uVar2 = sock_ntop_host(DAT_00019000,0x10);
      dlog(0,DAT_00018ff8 /* trace_gateway_addr */,DAT_00018ffc /* net.c */,0x428,DAT_00019010,uVar2);
      local_3c = DAT_00019000;
    }
    else {
      dlog(0,DAT_00018ff8 /* trace_gateway_addr */,DAT_00018ffc /* net.c */,0x421,DAT_0001900c /* failed: %d */,local_28);
      local_3c = (undefined1 *)0x0;
    }
  }
  else {
    logfail(0,DAT_00018ff8 /* trace_gateway_addr */,DAT_00018ffc /* net.c */,0x405);
    local_3c = (undefined1 *)0x0;
  }
  return local_3c;
}


