/* 00009a68 FUN_00009a68 */

undefined4 FUN_00009a68(int *param_1)

{
  size_t sVar1;
  ssize_t sVar2;
  sockaddr *__addr;
  char acStack_94 [128];
  
  __addr = (sockaddr *)(param_1 + 9);
  memset(acStack_94,0,0x80);
  snprintf(acStack_94,0x80,DAT_00009bf4 /* "cfg %d codec %d %d" */,param_1[1],param_1[5],param_1[6]);
  sVar1 = strlen(acStack_94);
  sVar2 = sendto(*param_1,acStack_94,sVar1,0,__addr,0x70);
  if (-1 < sVar2) {
    memset(acStack_94,0,0x80);
    snprintf(acStack_94,0x80,DAT_00009bf8 /* "cfg %d mr %d" */,param_1[1],param_1[4]);
    sVar1 = strlen(acStack_94);
    sVar2 = sendto(*param_1,acStack_94,sVar1,0,__addr,0x70);
    if (-1 < sVar2) {
      memset(acStack_94,0,0x80);
      snprintf(acStack_94,0x80,DAT_00009bfc /* "cfg %d fax %d" */,param_1[1],param_1[7]);
      sVar1 = strlen(acStack_94);
      sVar2 = sendto(*param_1,acStack_94,sVar1,0,__addr,0x70);
      if (-1 < sVar2) {
        memset(acStack_94,0,0x80);
        snprintf(acStack_94,0x80,DAT_00009c00 /* "cfg %d set" */,param_1[1]);
        sVar1 = strlen(acStack_94);
        sVar2 = sendto(*param_1,acStack_94,sVar1,0,__addr,0x70);
        if (sVar2 < 0) {
          return 0xffffffff;
        }
        return 0;
      }
    }
  }
  return 0xffffffff;
}


