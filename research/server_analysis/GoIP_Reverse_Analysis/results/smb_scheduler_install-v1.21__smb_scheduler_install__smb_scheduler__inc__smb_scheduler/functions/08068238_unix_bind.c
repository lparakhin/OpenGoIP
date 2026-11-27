/* FUNCTION unix_bind @ 08068238 */

int unix_bind(char *param_1)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  int local_90;
  sockaddr local_7e [6];
  int local_10;
  
  local_10 = socket(1,2,0);
  if (local_10 < 0) {
    piVar1 = __errno_location();
    pcVar2 = strerror(*piVar1);
    fprintf(stderr,"unix_bind(): %s\n",pcVar2);
    local_90 = -1;
  }
  else {
    memset(local_7e,0,0x6e);
    local_7e[0].sa_family = 1;
    if (*param_1 == '\0') {
      uVar4 = 0xffffffff;
      pcVar2 = param_1;
      do {
        pcVar2 = pcVar2 + 1;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
      } while (*pcVar2 != '\0');
      uVar4 = ~uVar4;
      pcVar2 = local_7e[0].sa_data;
      while( true ) {
        pcVar2 = pcVar2 + 1;
        param_1 = param_1 + 1;
        uVar4 = uVar4 - 1;
        if (uVar4 == 0) break;
        *pcVar2 = *param_1;
      }
    }
    else {
      unlink(param_1);
      strncpy(local_7e[0].sa_data,param_1,0x6b);
    }
    iVar3 = bind(local_10,local_7e,0x6e);
    if (iVar3 == 0) {
      local_90 = local_10;
    }
    else {
      close(local_10);
      local_90 = -1;
    }
  }
  return local_90;
}



