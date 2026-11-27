/* 0001635c FUN_0001635c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0001635c(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int __fd;
  FILE *__stream;
  size_t __n;
  ssize_t sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined1 uStack_21d;
  char acStack_21c [512];
  
  memset(acStack_21c,0,0x200);
  sprintf(acStack_21c,DAT_000164bc /* "%s A %s\n" */,param_1,param_3);
  __fd = FUN_00015454(DAT_000164c0 /* "/tmp/mdb.str" */);
  if (__fd < 0) {
    __stream = (FILE *)*DAT_000164c4;
    uVar6 = uRam000164d4;
LAB_00016434:
    fprintf(__stream,DAT_000164c8 /* "%s:%s:%d: FUNCTION FAILED\n" */,DAT_000164cc /* "mdbcli.c" */,_DAT_000164d0 /* "mdb_getAllRecordByIndex2" */,uVar6);
  }
  else {
    __n = strlen(acStack_21c);
    sVar1 = send(__fd,acStack_21c,__n,0);
    if (-1 < sVar1) {
      uVar5 = 1;
      if (param_2 != 0) {
        iVar3 = iRam000164dc + -0x200;
        iVar4 = iRam000164dc;
        do {
          *(undefined4 *)(iVar3 + 0x200) = 0x200;
          uVar5 = uVar5 + 1;
          iVar2 = FUN_000155c4(__fd,param_4,iVar3,iVar4);
          iVar3 = iVar3 + 0x204;
          iVar4 = iVar4 + 0x204;
          if (iVar2 < 0) {
            __stream = (FILE *)*DAT_000164c4;
            uVar6 = 0x240;
            goto LAB_00016434;
          }
        } while (uVar5 <= param_2);
      }
      recv(__fd,&uStack_21d,1,0);
      close(__fd);
      return 0;
    }
    fprintf((FILE *)*DAT_000164c4,DAT_000164c8 /* "%s:%s:%d: FUNCTION FAILED\n" */,DAT_000164cc /* "mdbcli.c" */,_DAT_000164d0 /* "mdb_getAllRecordByIndex2" */,uRam000164d8);
    close(__fd);
  }
  return 0xffffffff;
}


