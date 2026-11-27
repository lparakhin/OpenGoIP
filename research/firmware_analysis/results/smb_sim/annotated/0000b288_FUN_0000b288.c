/* 0000b288 FUN_0000b288 */

undefined4 FUN_0000b288(char *param_1,void *param_2)

{
  FILE *__stream;
  char *pcVar1;
  size_t sVar2;
  int iVar3;
  int iVar4;
  char acStack_fc [96];
  char acStack_9c [128];
  
  __stream = fopen(DAT_0000b37c /* "/etc/hosts" */,DAT_0000b380);
  if (__stream == (FILE *)0x0) {
    FUN_000118fc(0,DAT_0000b384 /* "local_hosts" */,DAT_0000b388 /* "cli.c" */,DAT_0000b38c);
  }
  else {
    iVar4 = 0;
    do {
      pcVar1 = fgets(acStack_9c,0x80,__stream);
      iVar4 = iVar4 + 1;
      if (pcVar1 == (char *)0x0) break;
      sVar2 = strlen(acStack_9c);
      if (sVar2 < 0x81) {
        memset(param_2,0,0x2e);
        memset(acStack_fc,0,0x60);
        sscanf(acStack_9c,DAT_0000b390 /* "%s %s" */,param_2,acStack_fc);
        iVar3 = strcmp(acStack_fc,param_1);
        if (iVar3 == 0) {
          fclose(__stream);
          return 0;
        }
      }
    } while (iVar4 < 10);
    fclose(__stream);
  }
  return 0xffffffff;
}


