/* 00015f1c FUN_00015f1c */

int FUN_00015f1c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  FILE *__stream;
  size_t __n;
  ssize_t sVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_21c;
  char local_218 [512];
  
  local_21c = 0x200;
  memset(local_218,0,0x200);
  sprintf(local_218,DAT_00016050 /* "%s c %s %d\n" */,param_1,param_2,param_3);
  iVar1 = FUN_00015454(DAT_00016054 /* "/tmp/mdb.str" */);
  if (iVar1 < 0) {
    __stream = (FILE *)*DAT_00016058;
    uVar4 = DAT_00016068;
  }
  else {
    __n = strlen(local_218);
    sVar2 = send(iVar1,local_218,__n,0);
    if (sVar2 < 0) {
      fprintf((FILE *)*DAT_00016058,DAT_0001605c /* "%s:%s:%d: FUNCTION FAILED\n" */,DAT_00016060 /* "mdbcli.c" */,DAT_00016064 /* "mdb_getRecordNoByIndex" */,0x1bc);
      close(iVar1);
      return -1;
    }
    memset(local_218,0,0x200);
    iVar3 = FUN_000156fc(iVar1,local_218,&local_21c);
    if (-1 < iVar3) {
      close(iVar1);
      iVar1 = atoi(local_218);
      return iVar1;
    }
    __stream = (FILE *)*DAT_00016058;
    uVar4 = DAT_0001606c;
  }
  fprintf(__stream,DAT_0001605c /* "%s:%s:%d: FUNCTION FAILED\n" */,DAT_00016060 /* "mdbcli.c" */,DAT_00016064 /* "mdb_getRecordNoByIndex" */,uVar4);
  return -1;
}


