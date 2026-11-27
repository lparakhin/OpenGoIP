/* FUNCTION addr2name_init @ 08054810 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int addr2name_init(void)

{
  u_char *__file;
  int fd;
  int local_10;
  
                    /* Unresolved local var: int exec_fd@[???]
                       Unresolved local var: u_char * fname@[???] */
  __file = get_exec_name();
  if (__file == (u_char *)0x0) {
    local_10 = -1;
  }
  else {
    fd = open((char *)__file,0);
    if (fd == -1) {
      fprintf(stderr," couldn\'t open \"%s\"\n",(char *)__file);
      local_10 = -1;
    }
    else {
      create_symtab(fd);
      free(__file);
      close(fd);
      local_10 = 0;
    }
  }
  return local_10;
}



