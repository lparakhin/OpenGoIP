/* FUNCTION get_exec_name @ 08054b5d */

char * get_exec_name(void)

{
  ssize_t sVar1;
  char *local_218;
  char local_208 [256];
  char local_108 [256];
  uint local_8;
  
  local_8 = getpid();
  snprintf(local_108,0xff,"/proc/%u/exe",local_8);
  memset(local_208,0,0x100);
  sVar1 = readlink(local_108,local_208,0xff);
  if (sVar1 == -1) {
    perror("readlink");
    local_218 = (char *)0x0;
  }
  else {
    local_218 = strdup(local_208);
  }
  return local_218;
}



