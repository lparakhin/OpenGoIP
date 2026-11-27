/* 00015564 FUN_00015564 */

undefined4 FUN_00015564(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int __fd;
  size_t __n;
  ssize_t sVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  char acStack_22c [515];
  undefined1 auStack_29 [5];
  
  memset(acStack_22c,0,0x200);
  sprintf(acStack_22c,DAT_000156ac /* "%s A %s\n" */,param_1,param_3);
  __fd = FUN_00014a78();
  uVar5 = DAT_000156b0;
  if (-1 < __fd) {
    __n = strlen(acStack_22c);
    sVar2 = send(__fd,acStack_22c,__n,0);
    iVar1 = DAT_000156b4;
    if (sVar2 < 0) {
      fprintf((FILE *)*DAT_000156c0,DAT_000156bc /* "%s:%s:%d: FUNCTION FAILED\n" */,DAT_000156c4 /* "mdbcli.c" */,DAT_000156c8 /* "mdb_getAllRecordByIndex2" */,DAT_000156b8);
      close(__fd);
      return 0xffffffff;
    }
    uVar4 = 0;
    iVar6 = DAT_000156b4;
    do {
      if (param_2 < uVar4 + 1) {
        recv(__fd,auStack_29,1,0);
        close(__fd);
        return 0;
      }
      *(undefined4 *)(iVar6 + 0x200) = 0x200;
      iVar3 = FUN_000148c0(__fd,param_4,iVar1 + uVar4 * 0x204,iVar1 + uVar4 * 0x204 + 0x200);
      iVar6 = iVar6 + 0x204;
      uVar4 = uVar4 + 1;
    } while (-1 < iVar3);
    uVar5 = 0x240;
  }
  fprintf((FILE *)*DAT_000156c0,DAT_000156bc /* "%s:%s:%d: FUNCTION FAILED\n" */,DAT_000156c4 /* "mdbcli.c" */,DAT_000156c8 /* "mdb_getAllRecordByIndex2" */,uVar5);
  return 0xffffffff;
}


