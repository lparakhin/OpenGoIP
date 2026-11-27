/* 0002beac FUN_0002beac */

ssize_t FUN_0002beac(char *param_1,size_t param_2)

{
  int *piVar1;
  ssize_t sVar2;
  __pid_t _Var3;
  size_t sVar4;
  int iVar5;
  int *piVar6;
  char *pcVar7;
  int __fd;
  FILE *__stream;
  sockaddr local_b8 [7];
  char local_48 [36];
  
  piVar1 = DAT_0002c038;
  __fd = *DAT_0002c038;
  if (__fd < 0) {
    local_48[8] = '\0';
    local_48[9] = '\0';
    local_48[10] = '\0';
    local_48[0xb] = '\0';
    local_48[0xc] = '\0';
    local_48[0xd] = '\0';
    local_48[0xe] = '\0';
    local_48[0xf] = '\0';
    local_48[0x10] = '\0';
    local_48[0x11] = '\0';
    local_48[0x12] = '\0';
    local_48[0x13] = '\0';
    local_48[0x14] = '\0';
    local_48[0x15] = '\0';
    local_48[0x16] = '\0';
    local_48[0x17] = '\0';
    local_48[0x18] = '\0';
    local_48[0x19] = '\0';
    local_48[0x1a] = '\0';
    local_48[0x1b] = '\0';
    local_48[0x1c] = '\0';
    local_48[0x1d] = '\0';
    local_48[0] = '\0';
    local_48[1] = '\0';
    local_48[2] = '\0';
    local_48[3] = '\0';
    local_48[4] = '\0';
    local_48[5] = '\0';
    local_48[6] = '\0';
    local_48[7] = '\0';
    _Var3 = getpid();
    pcVar7 = local_48 + 1;
    sprintf(pcVar7,DAT_0002c040 /* ".syscfg-client-%d" */,_Var3);
    __fd = socket(1,2,0);
    if (__fd < 0) {
      __stream = (FILE *)*DAT_0002c044;
      piVar6 = __errno_location();
      pcVar7 = strerror(*piVar6);
      fprintf(__stream,DAT_0002c048 /* "unix_bind(): %s\n" */,pcVar7);
    }
    else {
      memset(local_b8,0,0x6e);
      local_b8[0].sa_family = 1;
      if (local_48[0] == '\0') {
        sVar4 = strlen(pcVar7);
        memcpy(local_b8[0].sa_data + 1,pcVar7,sVar4);
      }
      else {
        unlink(local_48);
        strncpy(local_b8[0].sa_data,local_48,0x6b);
      }
      sVar4 = strlen(local_b8[0].sa_data);
      iVar5 = bind(__fd,local_b8,sVar4 + 2);
      if (iVar5 == 0) {
        *piVar1 = __fd;
        goto LAB_0002becc;
      }
      close(__fd);
    }
    sVar2 = -1;
    *piVar1 = -1;
    unlink(param_1);
  }
  else {
LAB_0002becc:
    sVar2 = sendto(__fd,param_1,param_2,0x100,DAT_0002c03c,0x6e);
    if (sVar2 < 1) {
      close(*piVar1);
      sVar2 = -1;
      *piVar1 = -1;
    }
  }
  return sVar2;
}


