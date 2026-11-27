/* FUNCTION __debug_dump_logged_call_stack @ 08050b2f */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __debug_dump_logged_call_stack(void)

{
  void *addr;
  char *param3;
  int param2;
  
                    /* Unresolved local var: int i@[???] */
  fputs("Logged Call Stack\n",stderr);
  param2 = 0;
  while (0 < call_stack_top) {
                    /* Unresolved local var: void * p@[???]
                       Unresolved local var: char * name@[???] */
    call_stack_top = call_stack_top + -1;
    addr = call_stack[call_stack_top];
    param3 = addr_to_name(addr);
    if (param3 == (char *)0x0) {
      param3 = "???";
    }
    fprintf(stderr,"\t%d: %s[%p]\n",param2,param3,addr);
    param2 = param2 + 1;
  }
  return;
}



