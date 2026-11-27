/* FUNCTION get_exec_name @ 0805d6bf */

char * get_exec_name(void)

{
  ssize_t sVar1;
  char *local_220;
  char local_21c [256];
  char local_11c [268];
  uint local_10;
  
  local_10 = getpid();
  snprintf(local_11c,0xff,"/proc/%u/exe",local_10);
  bzero(local_21c,0x100);
  sVar1 = readlink(local_11c,local_21c,0xff);
  if (sVar1 == -1) {
    perror("readlink");
    local_220 = (char *)0x0;
  }
  else {
    local_220 = strdup(local_21c);
  }
  return local_220;
}



