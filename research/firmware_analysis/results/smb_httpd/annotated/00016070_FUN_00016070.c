/* 00016070 FUN_00016070 */

undefined4
FUN_00016070(undefined4 param_1,undefined4 param_2,undefined4 param_3,void *param_4,size_t *param_5)

{
  int __fd;
  FILE *__stream;
  size_t __n;
  ssize_t sVar1;
  int iVar2;
  undefined4 uVar3;
  char local_21c [512];
  
  memset(local_21c,0,0x200);
  sprintf(local_21c,DAT_0001619c /* "%s g %s %d\n" */,param_1,param_2,param_3);
  __fd = FUN_00015454(DAT_000161a0 /* "/tmp/mdb.str" */);
  if (__fd < 0) {
    __stream = (FILE *)*DAT_000161a4;
    uVar3 = DAT_000161b4;
  }
  else {
    __n = strlen(local_21c);
    sVar1 = send(__fd,local_21c,__n,0);
    if (sVar1 < 0) {
      fprintf((FILE *)*DAT_000161a4,DAT_000161a8 /* "%s:%s:%d: FUNCTION FAILED\n" */,DAT_000161ac /* "mdbcli.c" */,DAT_000161b0 /* "mdb_getRecordByIndex" */,DAT_000161b8);
      close(__fd);
      return 0xffffffff;
    }
    memset(param_4,0,*param_5);
    iVar2 = FUN_000156fc(__fd,param_4,param_5);
    if (-1 < iVar2) {
      close(__fd);
      return 0;
    }
    __stream = (FILE *)*DAT_000161a4;
    uVar3 = DAT_000161bc;
  }
  fprintf(__stream,DAT_000161a8 /* "%s:%s:%d: FUNCTION FAILED\n" */,DAT_000161ac /* "mdbcli.c" */,DAT_000161b0 /* "mdb_getRecordByIndex" */,uVar3);
  return 0xffffffff;
}


