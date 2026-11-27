/* FUNCTION trace_gateway_addr @ 08050fe1 */

sockaddr * trace_gateway_addr(sockaddr *addr,socklen_t addrlen)

{
  char *pcVar1;
  int iVar2;
  long al_timeout;
  sockaddr_in *psVar3;
  int iVar4;
  in_addr ast_dest_addr;
  in_addr iVar5;
  in_addr local_10;
  
                    /* Unresolved local var: char * ls_gate_metric@[???]
                       Unresolved local var: char * ls_gate_timeout@[???]
                       Unresolved local var: int li_gate_metric@[???]
                       Unresolved local var: int li_ret@[???]
                       Unresolved local var: long ll_gate_timeout@[???]
                       Unresolved local var: sockaddr_in * lpst_dest_sockaddr_in@[???]
                       Unresolved local var: in_addr lst_dest_addr@[???]
                       Unresolved local var: in_addr lst_gate_addr@[???] */
  if (addr->sa_family == 2) {
    trace_gateway_addr::gst_gate_sockaddr_in.sin_family = 0;
    trace_gateway_addr::gst_gate_sockaddr_in.sin_port = 0;
    trace_gateway_addr::gst_gate_sockaddr_in.sin_addr.s_addr = 0;
    trace_gateway_addr::gst_gate_sockaddr_in.sin_zero[0] = '\0';
    trace_gateway_addr::gst_gate_sockaddr_in.sin_zero[1] = '\0';
    trace_gateway_addr::gst_gate_sockaddr_in.sin_zero[2] = '\0';
    trace_gateway_addr::gst_gate_sockaddr_in.sin_zero[3] = '\0';
    trace_gateway_addr::gst_gate_sockaddr_in.sin_zero[4] = '\0';
    trace_gateway_addr::gst_gate_sockaddr_in.sin_zero[5] = '\0';
    trace_gateway_addr::gst_gate_sockaddr_in.sin_zero[6] = '\0';
    trace_gateway_addr::gst_gate_sockaddr_in.sin_zero[7] = '\0';
    iVar4 = 0;
    ast_dest_addr.s_addr = *(in_addr_t *)(addr->sa_data + 2);
    pcVar1 = getenv("GATE_METRIC");
    if (pcVar1 != (char *)0x0) {
      iVar4 = atoi(pcVar1);
    }
    pcVar1 = getenv("GATE_TIMEOUT");
    al_timeout = 3000;
    if (pcVar1 != (char *)0x0) {
      al_timeout = atol(pcVar1);
    }
    iVar2 = get_gate_addr(ast_dest_addr,iVar4 + 1,al_timeout,&local_10);
    if (iVar2 == 0) {
      psVar3 = &trace_gateway_addr::gst_gate_sockaddr_in;
      trace_gateway_addr::gst_gate_sockaddr_in.sin_family = 2;
      trace_gateway_addr::gst_gate_sockaddr_in.sin_addr.s_addr = local_10.s_addr;
      iVar5.s_addr = ast_dest_addr.s_addr;
      pcVar1 = sock_ntop_host((sockaddr *)&trace_gateway_addr::gst_gate_sockaddr_in,0x10);
      dlog(0,"trace_gateway_addr","net.c",0x409,"%s",pcVar1,ast_dest_addr.s_addr,iVar5.s_addr);
    }
    else {
      psVar3 = (sockaddr_in *)0x0;
      dlog(0,"trace_gateway_addr","net.c",0x402,"failed: %d",iVar2,iVar4,iVar4);
    }
  }
  else {
    psVar3 = (sockaddr_in *)0x0;
    logfail(0,"trace_gateway_addr","net.c",0x3e6);
  }
  return (sockaddr *)psVar3;
}



