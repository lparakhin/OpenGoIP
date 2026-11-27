/* 0001625c FUN_0001625c */

undefined4
FUN_0001625c(undefined4 param_1,undefined4 param_2,undefined4 param_3,void *param_4,size_t *param_5)

{
  int __fd;
  FILE *__stream;
  size_t __n;
  ssize_t sVar1;
  int iVar2;
  undefined4 uVar3;
  char local_21c [512];
  
  memset(local_21c,0,0x200);
  sprintf(local_21c,DAT_00016388 /* "%s g %s %d\n" */,param_1,param_2,param_3);
  __fd = FUN_00015640(DAT_0001638c /* "/tmp/mdb.str" */);
  if (__fd < 0) {
    __stream = (FILE *)*DAT_00016390;
    uVar3 = DAT_000163a0;
  }
  else {
    __n = strlen(local_21c);
    sVar1 = send(__fd,local_21c,__n,0);
    if (sVar1 < 0) {
      fprintf((FILE *)*DAT_00016390,DAT_00016394 /* "%s:%s:%d: FUNCTION FAILED\n" */,DAT_00016398 /* "mdbcli.c" */,DAT_0001639c /* "mdb_getRecordByIndex" */,DAT_000163a4);
      close(__fd);
      return 0xffffffff;
    }
    memset(param_4,0,*param_5);
    iVar2 = FUN_000158e8(__fd,param_4,param_5);
    if (-1 < iVar2) {
      close(__fd);
      return 0;
    }
    __stream = (FILE *)*DAT_00016390;
    uVar3 = DAT_000163a8;
  }
  fprintf(__stream,DAT_00016394 /* "%s:%s:%d: FUNCTION FAILED\n" */,DAT_00016398 /* "mdbcli.c" */,DAT_0001639c /* "mdb_getRecordByIndex" */,uVar3);
  return 0xffffffff;
}


