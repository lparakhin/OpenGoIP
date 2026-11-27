/* 00014b24 FUN_00014b24 */

undefined4 FUN_00014b24(undefined4 param_1,undefined4 param_2)

{
  int __fd;
  FILE *__stream;
  size_t __n;
  ssize_t sVar1;
  int iVar2;
  char *__format;
  undefined4 uVar3;
  char acStack_210 [512];
  
  memset(acStack_210,0,0x200);
  sprintf(acStack_210,DAT_00014c1c /* "%s c %s\n" */,param_1,param_2);
  __fd = FUN_00014a78();
  if (__fd < 0) {
    uVar3 = 0xfa;
    __stream = (FILE *)*DAT_00014c20;
    __format = DAT_00014c24 /* "%s:%s:%d: FUNCTION FAILED\n" */;
  }
  else {
    __n = strlen(acStack_210);
    sVar1 = send(__fd,acStack_210,__n,0);
    if (-1 < sVar1) {
      iVar2 = FUN_000149d4(__fd);
      if (iVar2 < 0) {
        fprintf((FILE *)*DAT_00014c20,DAT_00014c24 /* "%s:%s:%d: FUNCTION FAILED\n" */,DAT_00014c2c /* "mdbcli.c" */,DAT_00014c30 /* "mdb_create" */,0x104);
        close(__fd);
        return 0xffffffff;
      }
      close(__fd);
      return 0;
    }
    uVar3 = 0xff;
    __stream = (FILE *)*DAT_00014c20;
    __format = DAT_00014c28 /* "%s:%s:%d: SYSTEM ERROR: %m\n" */;
  }
  fprintf(__stream,__format,DAT_00014c2c /* "mdbcli.c" */,DAT_00014c30 /* "mdb_create" */,uVar3);
  return 0xffffffff;
}


