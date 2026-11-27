/* FUNCTION get_exec_name @ 080548a5 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

u_char * get_exec_name(void)

{
  ssize_t sVar1;
  u_char *local_220;
  char local_21c [256];
  char local_11c [268];
  uint local_10;
  
                    /* Unresolved local var: pid_t pid@[???]
                       Unresolved local var: u_char[256] exe@[???]
                       Unresolved local var: u_char[256] fname@[???] */
  local_10 = getpid();
  snprintf(local_11c,0xff,"/proc/%u/exe",local_10);
  bzero(local_21c,0x100);
  sVar1 = readlink(local_11c,local_21c,0xff);
  if (sVar1 == -1) {
    perror("readlink");
    local_220 = (u_char *)0x0;
  }
  else {
    local_220 = (u_char *)strdup(local_21c);
  }
  return local_220;
}



