/* 0000cf84 FUN_0000cf84 */

undefined4 FUN_0000cf84(char *param_1,void *param_2)

{
  FILE *__stream;
  char *pcVar1;
  size_t sVar2;
  int iVar3;
  undefined4 uVar4;
  char acStack_f8 [96];
  char acStack_98 [128];
  
  __stream = fopen(DAT_0000d06c /* "/etc/hosts" */,DAT_0000d070);
  if (__stream == (FILE *)0x0) {
    FUN_000117ec(0,DAT_0000d074 /* "local_hosts" */,DAT_0000d078 /* "cli.c" */,DAT_0000d07c);
LAB_0000d060:
    uVar4 = 0xffffffff;
  }
  else {
    do {
      do {
        pcVar1 = fgets(acStack_98,0x80,__stream);
        if (pcVar1 == (char *)0x0) {
          fclose(__stream);
          goto LAB_0000d060;
        }
        sVar2 = strlen(acStack_98);
      } while (0x80 < sVar2);
      memset(param_2,0,0x2e);
      memset(acStack_f8,0,0x60);
      sscanf(acStack_98,DAT_0000d080 /* "%s %s" */,param_2,acStack_f8);
      iVar3 = strcmp(acStack_f8,param_1);
    } while (iVar3 != 0);
    fclose(__stream);
    uVar4 = 0;
  }
  return uVar4;
}


