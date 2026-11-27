/* FUNCTION btrace_init @ 08054ab4 */

undefined4 btrace_init(void)

{
  int iVar1;
  char *__file;
  undefined4 local_18;
  
  iVar1 = get_stack_end();
  if (iVar1 == -1) {
    local_18 = 0xffffffff;
  }
  else {
    __file = (char *)get_exec_name();
    if (__file == (char *)0x0) {
      local_18 = 0xffffffff;
    }
    else {
      iVar1 = open(__file,0);
      if (iVar1 == -1) {
        fprintf(stderr," couldn\'t open \"%s\"\n",__file);
        local_18 = 0xffffffff;
      }
      else {
        create_symtab(iVar1);
        free(__file);
        close(iVar1);
        local_18 = 0;
      }
    }
  }
  return local_18;
}



