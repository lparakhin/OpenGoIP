/* 000156cc FUN_000156cc */

undefined4 FUN_000156cc(undefined4 param_1,undefined4 param_2,void *param_3,size_t *param_4)

{
  int __fd;
  size_t __n;
  ssize_t sVar1;
  int iVar2;
  undefined4 uVar3;
  char acStack_218 [512];
  
  memset(acStack_218,0,0x200);
  sprintf(acStack_218,DAT_000157d0 /* "%s r %d\n" */,param_1,param_2);
  __fd = FUN_00014a78();
  uVar3 = DAT_000157d4;
  if (-1 < __fd) {
    __n = strlen(acStack_218);
    sVar1 = send(__fd,acStack_218,__n,0);
    if (sVar1 < 0) {
      fprintf((FILE *)*DAT_000157d8,DAT_000157dc /* "%s:%s:%d: FUNCTION FAILED\n" */,DAT_000157e0 /* "mdbcli.c" */,DAT_000157e4 /* "mdb_getRecord" */,0x25c);
      close(__fd);
      return 0xffffffff;
    }
    memset(param_3,0,*param_4);
    iVar2 = FUN_00014824(__fd,param_3,param_4);
    uVar3 = DAT_000157e8;
    if (-1 < iVar2) {
      close(__fd);
      return 0;
    }
  }
  fprintf((FILE *)*DAT_000157d8,DAT_000157dc /* "%s:%s:%d: FUNCTION FAILED\n" */,DAT_000157e0 /* "mdbcli.c" */,DAT_000157e4 /* "mdb_getRecord" */,uVar3);
  return 0xffffffff;
}


