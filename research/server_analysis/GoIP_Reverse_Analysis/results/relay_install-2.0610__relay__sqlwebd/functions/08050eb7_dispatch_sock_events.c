/* FUNCTION dispatch_sock_events @ 08050eb7 */

void dispatch_sock_events(int nevents)

{
  char *pcVar1;
  int iVar2;
  _func_void_void_ptr_uint_int *p_Var3;
  uint local_10;
  int local_c;
  
                    /* Unresolved local var: int i@[???] */
  local_c = 0;
  while ((local_c < pfd_count && (nevents != 0))) {
    if ((pfd_list[local_c].revents != 0) && (-1 < pfd_list[local_c].fd)) {
                    /* Unresolved local var: uint events@[???] */
      local_10 = 0;
      if (((pfd_list[local_c].revents & 1U) != 0) || ((pfd_list[local_c].revents & 2U) != 0)) {
        local_10 = 1;
      }
      if ((pfd_list[local_c].revents & 4U) != 0) {
        local_10 = local_10 | 4;
      }
      if ((pfd_list[local_c].revents & 8U) != 0) {
        p_Var3 = pfd_call_backs[local_c].call_back;
        pcVar1 = addr_to_name(pfd_call_backs[local_c].call_back);
        dlog(0,"dispatch_sock_events","app.c",0x25b,"Error: %d callback=%s:[%p]",
             pfd_list[local_c].fd,pcVar1,p_Var3);
        local_10 = local_10 | 8;
      }
      if ((pfd_list[local_c].revents & 0x20U) != 0) {
        p_Var3 = pfd_call_backs[local_c].call_back;
        pcVar1 = addr_to_name(pfd_call_backs[local_c].call_back);
        dlog(0,"dispatch_sock_events","app.c",0x261,"Invalid: %d callback=%s:[%p]",
             pfd_list[local_c].fd,pcVar1,p_Var3);
        local_10 = local_10 | 8;
      }
      if ((pfd_list[local_c].revents & 0x10U) != 0) {
        p_Var3 = pfd_call_backs[local_c].call_back;
        pcVar1 = addr_to_name(pfd_call_backs[local_c].call_back);
        dlog(0,"dispatch_sock_events","app.c",0x267,"Hang up: %d callback=%s:[%p]",
             pfd_list[local_c].fd,pcVar1,p_Var3);
        local_10 = local_10 | 8;
      }
      if ((local_10 != 0) &&
         (iVar2 = log_function_enter(pfd_call_backs[local_c].call_back), iVar2 != 0)) {
        (*pfd_call_backs[local_c].call_back)
                  (pfd_call_backs[local_c].ctxt,local_10,pfd_list[local_c].fd);
      }
      log_function_exit(pfd_call_backs[local_c].call_back);
      pfd_list[local_c].revents = 0;
      nevents = nevents + -1;
    }
    local_c = local_c + 1;
  }
  return;
}



