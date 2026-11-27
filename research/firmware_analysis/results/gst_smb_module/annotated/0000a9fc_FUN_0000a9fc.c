/* 0000a9fc FUN_0000a9fc */

undefined4 FUN_0000a9fc(char *param_1,void *param_2)

{
  FILE *__stream;
  size_t sVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  char acStack_100 [128];
  char acStack_80 [100];
  
  __stream = fopen(DAT_0000aad0 /* "/etc/hosts" */,DAT_0000aad4);
  if (__stream == (FILE *)0x0) {
    FUN_000106c0(0,DAT_0000aad8 /* "local_hosts" */,DAT_0000aadc /* "cli.c" */,DAT_0000aae0);
LAB_0000aac4:
    uVar4 = 0xffffffff;
  }
  else {
    do {
      do {
        pcVar3 = fgets(acStack_100,0x80,__stream);
        if (pcVar3 == (char *)0x0) {
          fclose(__stream);
          goto LAB_0000aac4;
        }
        sVar1 = strlen(acStack_100);
      } while (0x80 < sVar1);
      memset(param_2,0,0x2e);
      memset(acStack_80,0,0x60);
      sscanf(acStack_100,DAT_0000aae4 /* "%s %s" */,param_2,acStack_80);
      iVar2 = strcmp(acStack_80,param_1);
    } while (iVar2 != 0);
    fclose(__stream);
    uVar4 = 0;
  }
  return uVar4;
}


