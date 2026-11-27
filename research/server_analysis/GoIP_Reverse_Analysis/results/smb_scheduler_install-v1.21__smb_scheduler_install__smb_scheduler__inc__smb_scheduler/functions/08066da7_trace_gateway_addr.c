/* FUNCTION trace_gateway_addr @ 08066da7 */

undefined1 * trace_gateway_addr(short *param_1)

{
  undefined4 uVar1;
  undefined1 *local_28;
  undefined4 local_24;
  undefined4 local_20;
  char *local_1c;
  char *local_18;
  int local_14;
  int local_10;
  long local_c;
  short *local_8;
  
  if (*param_1 == 2) {
    gst_gate_sockaddr_in_5062._0_4_ = 0;
    gst_gate_sockaddr_in_5062._4_4_ = 0;
    gst_gate_sockaddr_in_5062._8_4_ = 0;
    gst_gate_sockaddr_in_5062._12_4_ = 0;
    local_8 = param_1;
    local_20 = *(undefined4 *)(param_1 + 2);
    local_1c = getenv("GATE_METRIC");
    if (local_1c == (char *)0x0) {
      local_14 = 0;
    }
    else {
      local_14 = atoi(local_1c);
    }
    local_18 = getenv("GATE_TIMEOUT");
    if (local_18 == (char *)0x0) {
      local_c = 3000;
    }
    else {
      local_c = atol(local_18);
    }
    local_10 = get_gate_addr(local_20,local_14 + 1,local_c,&local_24);
    if (local_10 == 0) {
      gst_gate_sockaddr_in_5062._0_2_ = 2;
      gst_gate_sockaddr_in_5062._4_4_ = local_24;
      uVar1 = sock_ntop_host(gst_gate_sockaddr_in_5062,0x10);
      dlog(0,"trace_gateway_addr","net.c",0x428,&DAT_0806b65f,uVar1);
      local_28 = gst_gate_sockaddr_in_5062;
    }
    else {
      dlog(0,"trace_gateway_addr","net.c",0x421,"failed: %d",local_10);
      local_28 = (undefined1 *)0x0;
    }
  }
  else {
    logfail(0,"trace_gateway_addr","net.c",0x405);
    local_28 = (undefined1 *)0x0;
  }
  return local_28;
}



