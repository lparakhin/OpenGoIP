/* FUNCTION dispatch_sock_events @ 0805c185 */

void dispatch_sock_events(int param_1)

{
  int iVar1;
  uint local_10;
  int local_c;
  
  local_c = 0;
  while ((local_c < pfd_count && (param_1 != 0))) {
    if ((*(short *)(local_c * 8 + 6 + pfd_list) != 0) && (-1 < *(int *)(local_c * 8 + pfd_list))) {
      local_10 = 0;
      if (((*(ushort *)(local_c * 8 + 6 + pfd_list) & 1) != 0) ||
         ((*(ushort *)(local_c * 8 + 6 + pfd_list) & 2) != 0)) {
        local_10 = 1;
      }
      if ((*(ushort *)(local_c * 8 + 6 + pfd_list) & 4) != 0) {
        local_10 = local_10 | 4;
      }
      if ((*(ushort *)(local_c * 8 + 6 + pfd_list) & 0xfff8) != 0) {
        local_10 = local_10 | 8;
        dlog(0,"dispatch_sock_events","app.c",0x1d4,"error: %d",
             *(undefined4 *)(local_c * 8 + pfd_list));
      }
      iVar1 = log_function_enter(*(undefined4 *)(local_c * 8 + 4 + pfd_call_backs));
      if (iVar1 != 0) {
        (**(code **)(local_c * 8 + 4 + pfd_call_backs))
                  (*(undefined4 *)(local_c * 8 + pfd_call_backs),local_10,
                   *(undefined4 *)(local_c * 8 + pfd_list));
      }
      log_function_exit(*(undefined4 *)(local_c * 8 + 4 + pfd_call_backs));
      *(undefined2 *)(local_c * 8 + 6 + pfd_list) = 0;
      param_1 = param_1 + -1;
    }
    local_c = local_c + 1;
  }
  return;
}



