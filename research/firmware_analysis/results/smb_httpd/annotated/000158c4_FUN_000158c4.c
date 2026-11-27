/* 000158c4 FUN_000158c4 */

undefined4 FUN_000158c4(undefined4 param_1,void *param_2,size_t param_3)

{
  size_t sVar1;
  int __fd;
  ssize_t sVar2;
  FILE *__stream;
  int iVar3;
  undefined4 uVar4;
  char acStack_218 [512];
  
  memset(acStack_218,0,0x200);
  sprintf(acStack_218,DAT_000159f8 /* "%s a " */,param_1);
  sVar1 = strlen(acStack_218);
  memcpy(acStack_218 + sVar1,param_2,param_3);
  acStack_218[param_3 + sVar1] = '\n';
  __fd = FUN_00015454(DAT_000159fc /* "/tmp/mdb.str" */);
  if (__fd < 0) {
    fprintf((FILE *)*DAT_00015a0c,DAT_00015a00 /* "%s:%s:%d: FUNCTION FAILED\n" */,DAT_00015a04 /* "mdbcli.c" */,DAT_00015a08 /* "mdb_add" */,DAT_00015a10);
  }
  else {
    sVar2 = send(__fd,acStack_218,sVar1 + param_3 + 1,0);
    if (sVar2 < 0) {
      __stream = (FILE *)*DAT_00015a0c;
      uVar4 = 0x120;
    }
    else {
      iVar3 = FUN_00015520(__fd,DAT_00015a00 /* "%s:%s:%d: FUNCTION FAILED\n" */,DAT_00015a04 /* "mdbcli.c" */,DAT_00015a08 /* "mdb_add" */);
      if (-1 < iVar3) {
        close(__fd);
        return 0;
      }
      __stream = (FILE *)*DAT_00015a0c;
      uVar4 = DAT_00015a14;
    }
    fprintf(__stream,DAT_00015a00 /* "%s:%s:%d: FUNCTION FAILED\n" */,DAT_00015a04 /* "mdbcli.c" */,DAT_00015a08 /* "mdb_add" */,uVar4);
    close(__fd);
  }
  return 0xffffffff;
}


