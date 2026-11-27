/* FUNCTION unix_bind @ 08053dec */

int unix_bind(char *path)

{
  int *piVar1;
  char *param2;
  size_t sVar2;
  int iVar3;
  int local_84;
  sockaddr local_7c [7];
  
                    /* Unresolved local var: sockaddr_un addr@[???]
                       Unresolved local var: int sock@[???] */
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
    if (*path == '\0') {
      sVar2 = strlen(path + 1);
      memcpy(local_7c[0].sa_data + 1,path + 1,sVar2);
    }
    else {
      unlink(path);
      strncpy(local_7c[0].sa_data,path,0x6b);
    }
    sVar2 = strlen(local_7c[0].sa_data);
    iVar3 = bind(local_84,local_7c,sVar2 + 2);
    if (iVar3 != 0) {
      close(local_84);
      local_84 = -1;
    }
  }
  return local_84;
}



