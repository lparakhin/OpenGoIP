/* 00016108 FUN_00016108 */

int FUN_00016108(undefined4 param_1,undefined4 param_2,undefined4 param_3)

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
  sprintf(local_218,DAT_0001623c /* "%s c %s %d\n" */,param_1,param_2,param_3);
  iVar1 = FUN_00015640(DAT_00016240 /* "/tmp/mdb.str" */);
  if (iVar1 < 0) {
    __stream = (FILE *)*DAT_00016244;
    uVar4 = DAT_00016254;
  }
  else {
    __n = strlen(local_218);
    sVar2 = send(iVar1,local_218,__n,0);
    if (sVar2 < 0) {
      fprintf((FILE *)*DAT_00016244,DAT_00016248 /* "%s:%s:%d: FUNCTION FAILED\n" */,DAT_0001624c /* "mdbcli.c" */,DAT_00016250 /* "mdb_getRecordNoByIndex" */,0x1bc);
      close(iVar1);
      return -1;
    }
    memset(local_218,0,0x200);
    iVar3 = FUN_000158e8(iVar1,local_218,&local_21c);
    if (-1 < iVar3) {
      close(iVar1);
      iVar1 = atoi(local_218);
      return iVar1;
    }
    __stream = (FILE *)*DAT_00016244;
    uVar4 = DAT_00016258;
  }
  fprintf(__stream,DAT_00016248 /* "%s:%s:%d: FUNCTION FAILED\n" */,DAT_0001624c /* "mdbcli.c" */,DAT_00016250 /* "mdb_getRecordNoByIndex" */,uVar4);
  return -1;
}


