/* 00015fc0 FUN_00015fc0 */

int FUN_00015fc0(undefined4 param_1)

{
  int iVar1;
  FILE *__stream;
  size_t __n;
  ssize_t sVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_214;
  char local_210 [512];
  
  local_214 = 0x200;
  memset(local_210,0,0x200);
  sprintf(local_210,DAT_000160e4 /* "%s n \n" */,param_1);
  iVar1 = FUN_00015640(DAT_000160e8 /* "/tmp/mdb.str" */);
  if (iVar1 < 0) {
    __stream = (FILE *)*DAT_000160ec;
    uVar4 = DAT_000160fc;
  }
  else {
    __n = strlen(local_210);
    sVar2 = send(iVar1,local_210,__n,0);
    if (sVar2 < 0) {
      fprintf((FILE *)*DAT_000160ec,DAT_000160f0 /* "%s:%s:%d: FUNCTION FAILED\n" */,DAT_000160f4 /* "mdbcli.c" */,DAT_000160f8 /* "mdb_getRecordNo" */,DAT_00016100);
      close(iVar1);
      return -1;
    }
    memset(local_210,0,0x200);
    iVar3 = FUN_000158e8(iVar1,local_210,&local_214);
    if (-1 < iVar3) {
      close(iVar1);
      iVar1 = atoi(local_210);
      return iVar1;
    }
    __stream = (FILE *)*DAT_000160ec;
    uVar4 = DAT_00016104;
  }
  fprintf(__stream,DAT_000160f0 /* "%s:%s:%d: FUNCTION FAILED\n" */,DAT_000160f4 /* "mdbcli.c" */,DAT_000160f8 /* "mdb_getRecordNo" */,uVar4);
  return -1;
}


