/* FUNCTION dump_call_stack @ 0805beef */

void dump_call_stack(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  char *param3;
  int iVar2;
  void *param4;
  size_t local_14;
  int local_10;
  
  ptr_2._0_4_ = param_3;
  iVar1 = __btrace_from(param_1,param_2,0x80672c4,0xff);
  if (-1 < iVar1) {
    local_14 = 0;
    for (local_10 = 0; local_10 < iVar1; local_10 = local_10 + 1) {
      param4 = *(void **)(ptr_2 + local_10 * 4);
      param3 = (char *)addr_to_name(*(undefined4 *)(ptr_2 + local_10 * 4));
      iVar2 = sprintf(buf_3 + local_14,"%d: %s:[%p]\n",local_10,param3,param4);
      local_14 = local_14 + iVar2;
    }
    send_debug_message(buf_3,local_14);
    write(0,buf_3,local_14);
    fsync(0);
    close(0);
  }
  return;
}



