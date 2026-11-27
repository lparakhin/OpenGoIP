/* FUNCTION __debug_dump_logged_call_stack @ 0805f436 */

void __debug_dump_logged_call_stack(void)

{
  void *param4;
  char *local_14;
  int local_8;
  
  local_8 = 0;
  fprintf(stderr,"Logged Call Stack\n");
  while (0 < call_stack_top) {
    call_stack_top = call_stack_top + -1;
    param4 = *(void **)(call_stack + call_stack_top * 4);
    local_14 = (char *)addr_to_name(param4);
    if (local_14 == (char *)0x0) {
      local_14 = "???";
    }
    fprintf(stderr,"\t%d: %s[%p]\n",local_8,local_14,param4);
    local_8 = local_8 + 1;
  }
  return;
}



