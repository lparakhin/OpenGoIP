/* 00013af4 FUN_00013af4 */

void FUN_00013af4(int param_1,char *param_2,int param_3)

{
  uint16_t uVar1;
  char *__s;
  char *pcVar2;
  ulong uVar3;
  int iVar4;
  FILE *__stream;
  size_t local_cc;
  undefined1 auStack_c8 [48];
  undefined1 auStack_98 [128];
  
  uVar3 = DAT_00013c4c;
  if (param_3 == 1) {
    uVar3 = DAT_00013c48;
  }
  local_cc = 0x80;
  __s = strdup(param_2);
  pcVar2 = strchr(__s,0x3a);
  if (pcVar2 != (char *)0x0) {
    *pcVar2 = '\0';
    uVar3 = strtoul(pcVar2 + 1,(char **)0x0,0);
  }
  if (*DAT_00013c50 != 0) {
    uVar3 = uVar3 + 200;
  }
  iVar4 = getipbyname(__s,auStack_c8,0x2e);
  if (iVar4 == 0) {
    __stream = (FILE *)_reent_stderr();
    fprintf(__stream,DAT_00013c54 /* dns name error:%m\n */);
    free(__s);
  }
  else {
    free(__s);
    dlog(0,DAT_00013c60 /* fixed_server */,DAT_00013c64 /* cli.c */,DAT_00013c5c,DAT_00013c58 /* server ip: %s:%d */,auStack_c8,uVar3);
    memset(auStack_98,0,local_cc);
    iVar4 = sock_aton(auStack_c8,auStack_98,&local_cc);
    if (iVar4 == 0) {
      memcpy((void *)(param_1 + 0x24),auStack_98,0x10);
      *(size_t *)(param_1 + 0x34) = local_cc;
      uVar1 = htons((uint16_t)uVar3);
      *(char *)(param_1 + 0x27) = (char)(uVar1 >> 8);
      *(char *)(param_1 + 0x26) = (char)uVar1;
      if (param_3 == 0) {
        if (*(char *)(param_1 + 0x8a8) == '\0') {
          startUp(param_1);
        }
        else {
          keepAlive(param_1);
        }
      }
    }
  }
  return;
}


