/* FUNCTION __debug_dump_logged_call_stack @ 08063a5d */

void __debug_dump_logged_call_stack(void)

{
  void *param4;
  char *local_18;
  int local_10;
  
  local_10 = 0;
  fwrite("Logged Call Stack\n",1,0x12,stderr);
  while (0 < call_stack_top) {
    call_stack_top = call_stack_top + -1;
    param4 = *(void **)(call_stack + call_stack_top * 4);
    local_18 = (char *)addr_to_name(param4);
    if (local_18 == (char *)0x0) {
      local_18 = "???";
    }
    fprintf(stderr,"\t%d: %s[%p]\n",local_10,local_18,param4);
    local_10 = local_10 + 1;
  }
  return;
}



