/* FUNCTION dump_call_stack @ 08053235 */

void dump_call_stack(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  void *param4;
  int iVar1;
  char *param3;
  int iVar2;
  int local_20;
  size_t local_1c;
  
  ptr_4709._0_4_ = param_3;
  iVar1 = __btrace_from(param_1,param_2,0x8061324,0xff);
  if (-1 < iVar1) {
    local_1c = 0;
    for (local_20 = 0; local_20 < iVar1; local_20 = local_20 + 1) {
      param4 = *(void **)(ptr_4709 + local_20 * 4);
      param3 = (char *)addr_to_name(*(undefined4 *)(ptr_4709 + local_20 * 4));
      iVar2 = sprintf(buf_4710 + local_1c,"%d: %s:[%p]\n",local_20,param3,param4);
      local_1c = local_1c + iVar2;
    }
    send_debug_message(buf_4710,local_1c);
    write(0,buf_4710,local_1c);
    fsync(0);
    close(0);
  }
  return;
}



