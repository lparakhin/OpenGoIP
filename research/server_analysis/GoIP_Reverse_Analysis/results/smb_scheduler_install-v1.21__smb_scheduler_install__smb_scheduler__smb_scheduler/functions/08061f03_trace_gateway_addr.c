/* FUNCTION trace_gateway_addr @ 08061f03 */

undefined1 * trace_gateway_addr(short *param_1)

{
  undefined4 uVar1;
  undefined1 *local_28;
  undefined4 local_24;
  undefined4 local_20;
  short *local_1c;
  long local_18;
  int local_14;
  int local_10;
  char *local_c;
  char *local_8;
  
  if (*param_1 == 2) {
    memset(gst_gate_sockaddr_in_21,0,0x10);
    local_1c = param_1;
    local_20 = *(undefined4 *)(param_1 + 2);
    local_8 = getenv("GATE_METRIC");
    if (local_8 == (char *)0x0) {
      local_10 = 0;
    }
    else {
      local_10 = atoi(local_8);
    }
    local_c = getenv("GATE_TIMEOUT");
    if (local_c == (char *)0x0) {
      local_18 = 3000;
    }
    else {
      local_18 = atol(local_c);
    }
    local_14 = get_gate_addr(local_20,local_10 + 1,local_18,&local_24);
    if (local_14 == 0) {
      gst_gate_sockaddr_in_21._0_2_ = 2;
      gst_gate_sockaddr_in_21._4_4_ = local_24;
      uVar1 = sock_ntop_host(gst_gate_sockaddr_in_21,0x10);
      dlog(0,"trace_gateway_addr","net.c",0x428,&DAT_0806628b,uVar1);
      local_28 = gst_gate_sockaddr_in_21;
    }
    else {
      dlog(0,"trace_gateway_addr","net.c",0x421,"failed: %d",local_14);
      local_28 = (undefined1 *)0x0;
    }
  }
  else {
    logfail(0,"trace_gateway_addr","net.c",0x405);
    local_28 = (undefined1 *)0x0;
  }
  return local_28;
}



