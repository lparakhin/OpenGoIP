/* 0001d2d4 mdb_getRecordNoByIndex */

int mdb_getRecordNoByIndex(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  FILE *pFVar2;
  size_t __n;
  ssize_t sVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 local_228;
  char acStack_224 [512];
  
  local_228 = 0x200;
  memset(acStack_224,0,0x200);
  sprintf(acStack_224,DAT_0001d3c8,param_1,param_2,param_3);
  iVar1 = FUN_0001c8b8(DAT_0001d3cc);
  if (iVar1 < 0) {
    pFVar2 = (FILE *)_reent_stderr();
    uVar5 = DAT_0001d3d0;
  }
  else {
    __n = strlen(acStack_224);
    sVar3 = send(iVar1,acStack_224,__n,0);
    if (sVar3 < 0) {
      pFVar2 = (FILE *)_reent_stderr();
      fprintf(pFVar2,DAT_0001d3d4,DAT_0001d3d8,DAT_0001d3dc,0x1bc);
      close(iVar1);
      return -1;
    }
    memset(acStack_224,0,0x200);
    iVar4 = FUN_0001cb40(iVar1,acStack_224,&local_228);
    if (-1 < iVar4) {
      close(iVar1);
      iVar1 = atoi(acStack_224);
      return iVar1;
    }
    pFVar2 = (FILE *)_reent_stderr();
    uVar5 = DAT_0001d404;
  }
  fprintf(pFVar2,DAT_0001d408,DAT_0001d40c,DAT_0001d410,uVar5);
  return -1;
}


