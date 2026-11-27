/* 0001b9ac FUN_0001b9ac */

int FUN_0001b9ac(char *param_1)

{
  FILE *__stream;
  int *piVar1;
  char *pcVar2;
  size_t __n;
  int iVar3;
  int local_90;
  sockaddr local_88 [7];
  char *local_18;
  
  local_18 = param_1;
  local_90 = socket(1,2,0);
  if (local_90 < 0) {
    __stream = (FILE *)_reent_stderr();
    piVar1 = __errno_location();
    pcVar2 = strerror(*piVar1);
    fprintf(__stream,DAT_0001baf0 /* unix_bind(): %s\n */,pcVar2);
    local_90 = -1;
  }
  else {
    memset(local_88,0,0x70);
    local_88[0].sa_family._0_1_ = 1;
    local_88[0].sa_family._1_1_ = 0;
    if (*local_18 == '\0') {
      __n = strlen(local_18 + 1);
      memcpy(local_88[0].sa_data + 1,local_18 + 1,__n);
    }
    else {
      unlink(local_18);
      strncpy(local_88[0].sa_data,local_18,0x6b);
    }
    iVar3 = bind(local_90,local_88,0x70);
    if (iVar3 != 0) {
      close(local_90);
      local_90 = -1;
    }
  }
  return local_90;
}


