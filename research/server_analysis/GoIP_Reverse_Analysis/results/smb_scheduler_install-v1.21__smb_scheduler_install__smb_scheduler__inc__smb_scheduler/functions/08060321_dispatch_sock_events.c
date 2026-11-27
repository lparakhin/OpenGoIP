/* FUNCTION dispatch_sock_events @ 08060321 */

void dispatch_sock_events(int param_1)

{
  int iVar1;
  int local_10;
  uint local_c;
  
  local_10 = 0;
  while ((local_10 < pfd_count && (param_1 != 0))) {
    if ((*(short *)(local_10 * 8 + pfd_list + 6) != 0) && (-1 < *(int *)(local_10 * 8 + pfd_list)))
    {
      local_c = 0;
      if (((*(ushort *)(local_10 * 8 + pfd_list + 6) & 1) != 0) ||
         ((*(ushort *)(local_10 * 8 + pfd_list + 6) & 2) != 0)) {
        local_c = 1;
      }
      if ((*(ushort *)(local_10 * 8 + pfd_list + 6) & 4) != 0) {
        local_c = local_c | 4;
      }
      if ((*(ushort *)(local_10 * 8 + pfd_list + 6) & 0xfff8) != 0) {
        local_c = local_c | 8;
        dlog(0,"dispatch_sock_events","app.c",0x1d4,"error: %d",
             *(undefined4 *)(local_10 * 8 + pfd_list));
      }
      iVar1 = log_function_enter(*(undefined4 *)(local_10 * 8 + pfd_call_backs + 4));
      if (iVar1 != 0) {
        (**(code **)(local_10 * 8 + pfd_call_backs + 4))
                  (*(undefined4 *)(local_10 * 8 + pfd_call_backs),local_c,
                   *(undefined4 *)(local_10 * 8 + pfd_list));
      }
      log_function_exit(*(undefined4 *)(local_10 * 8 + pfd_call_backs + 4));
      *(undefined2 *)(local_10 * 8 + pfd_list + 6) = 0;
      param_1 = param_1 + -1;
    }
    local_10 = local_10 + 1;
  }
  return;
}



