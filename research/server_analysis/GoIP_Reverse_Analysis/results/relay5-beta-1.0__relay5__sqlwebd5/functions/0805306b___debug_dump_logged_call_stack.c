/* FUNCTION __debug_dump_logged_call_stack @ 0805306b */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __debug_dump_logged_call_stack(void)

{
  void *addr;
  char *local_14;
  int local_8;
  
                    /* Unresolved local var: int i@[???] */
  local_8 = 0;
  fprintf(stderr,"Logged Call Stack\n");
  while (0 < call_stack_top) {
                    /* Unresolved local var: void * p@[???]
                       Unresolved local var: char * name@[???] */
    call_stack_top = call_stack_top + -1;
    addr = call_stack[call_stack_top];
    local_14 = addr_to_name(addr);
    if (local_14 == (char *)0x0) {
      local_14 = "???";
    }
    fprintf(stderr,"\t%d: %s[%p]\n",local_8,local_14,addr);
    local_8 = local_8 + 1;
  }
  return;
}



