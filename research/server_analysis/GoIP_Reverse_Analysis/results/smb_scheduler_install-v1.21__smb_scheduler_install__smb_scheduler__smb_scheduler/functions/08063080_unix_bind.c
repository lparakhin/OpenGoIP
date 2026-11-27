/* FUNCTION unix_bind @ 08063080 */

int unix_bind(char *param_1)

{
  int *piVar1;
  char *param2;
  size_t __n;
  int iVar2;
  int local_84;
  sockaddr local_7c [7];
  
  local_84 = socket(1,2,0);
  if (local_84 < 0) {
    piVar1 = __errno_location();
    param2 = strerror(*piVar1);
    fprintf(stderr,"unix_bind(): %s\n",param2);
    local_84 = -1;
  }
  else {
    bzero(local_7c,0x6e);
    local_7c[0].sa_family = 1;
    if (*param_1 == '\0') {
      __n = strlen(param_1 + 1);
      memcpy(local_7c[0].sa_data + 1,param_1 + 1,__n);
    }
    else {
      unlink(param_1);
      strncpy(local_7c[0].sa_data,param_1,0x6b);
    }
    iVar2 = bind(local_84,local_7c,0x6e);
    if (iVar2 != 0) {
      close(local_84);
      local_84 = -1;
    }
  }
  return local_84;
}



