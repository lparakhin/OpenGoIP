/* 0001370c local_hosts */

undefined4 local_hosts(char *param_1,void *param_2)

{
  FILE *__stream;
  char *pcVar1;
  size_t sVar2;
  int iVar3;
  undefined4 uVar4;
  char acStack_f8 [96];
  char acStack_98 [128];
  
  __stream = fopen(DAT_000137f4 /* /etc/hosts */,DAT_000137f8);
  if (__stream == (FILE *)0x0) {
    logsyserr(0,DAT_000137fc /* local_hosts */,DAT_00013800 /* cli.c */,DAT_00013804);
LAB_000137e8:
    uVar4 = 0xffffffff;
  }
  else {
    do {
      do {
        pcVar1 = fgets(acStack_98,0x80,__stream);
        if (pcVar1 == (char *)0x0) {
          fclose(__stream);
          goto LAB_000137e8;
        }
        sVar2 = strlen(acStack_98);
      } while (0x80 < sVar2);
      memset(param_2,0,0x2e);
      memset(acStack_f8,0,0x60);
      sscanf(acStack_98,DAT_00013808 /* %s %s */,param_2,acStack_f8);
      iVar3 = strcmp(acStack_f8,param_1);
    } while (iVar3 != 0);
    fclose(__stream);
    uVar4 = 0;
  }
  return uVar4;
}


