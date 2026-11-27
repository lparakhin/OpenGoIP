/* 000163ac FUN_000163ac */

undefined4
FUN_000163ac(undefined4 param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5,
            void *param_6,size_t *param_7)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  FILE *__stream;
  size_t __n;
  ssize_t sVar4;
  undefined4 uVar5;
  undefined1 uStack_225;
  char acStack_224 [512];
  
  piVar1 = DAT_00016528;
  memset(acStack_224,0,0x200);
  sprintf(acStack_224,DAT_0001652c /* "%s G %s %d\n" */,param_1,param_3,param_4);
  if (*piVar1 < 0) {
    iVar3 = FUN_00015640(DAT_00016530 /* "/tmp/mdb.str" */);
    *piVar1 = iVar3;
    if (iVar3 < 0) {
      __stream = (FILE *)*DAT_00016534;
      uVar5 = DAT_00016544;
      goto LAB_000164dc;
    }
  }
  __n = strlen(acStack_224);
  sVar4 = send(*piVar1,acStack_224,__n,0);
  piVar2 = DAT_00016528;
  if (sVar4 < 0) {
    fprintf((FILE *)*DAT_00016534,DAT_00016538 /* "%s:%s:%d: FUNCTION FAILED\n" */,DAT_0001653c /* "mdbcli.c" */,DAT_00016540 /* "mdb_getAllRecordByIndex" */,0x20c);
    close(*piVar1);
    *piVar1 = -1;
    return 0xffffffff;
  }
  memset(param_6,0,*param_7);
  iVar3 = FUN_000157b0(*piVar2,param_5,param_6,param_7);
  if (-1 < iVar3) {
    recv(*piVar2,&uStack_225,1,0);
    if (param_4 == param_2) {
      close(*piVar2);
      *piVar2 = -1;
    }
    return 0;
  }
  __stream = (FILE *)*DAT_00016534;
  uVar5 = 0x214;
LAB_000164dc:
  fprintf(__stream,DAT_00016538 /* "%s:%s:%d: FUNCTION FAILED\n" */,DAT_0001653c /* "mdbcli.c" */,DAT_00016540 /* "mdb_getAllRecordByIndex" */,uVar5);
  return 0xffffffff;
}


