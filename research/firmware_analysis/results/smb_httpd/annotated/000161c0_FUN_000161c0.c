/* 000161c0 FUN_000161c0 */

undefined4
FUN_000161c0(undefined4 param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5,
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
  
  piVar1 = DAT_0001633c;
  memset(acStack_224,0,0x200);
  sprintf(acStack_224,DAT_00016340 /* "%s G %s %d\n" */,param_1,param_3,param_4);
  if (*piVar1 < 0) {
    iVar3 = FUN_00015454(DAT_00016344 /* "/tmp/mdb.str" */);
    *piVar1 = iVar3;
    if (iVar3 < 0) {
      __stream = (FILE *)*DAT_00016348;
      uVar5 = DAT_00016358;
      goto LAB_000162f0;
    }
  }
  __n = strlen(acStack_224);
  sVar4 = send(*piVar1,acStack_224,__n,0);
  piVar2 = DAT_0001633c;
  if (sVar4 < 0) {
    fprintf((FILE *)*DAT_00016348,DAT_0001634c /* "%s:%s:%d: FUNCTION FAILED\n" */,DAT_00016350 /* "mdbcli.c" */,DAT_00016354 /* "mdb_getAllRecordByIndex" */,0x20c);
    close(*piVar1);
    *piVar1 = -1;
    return 0xffffffff;
  }
  memset(param_6,0,*param_7);
  iVar3 = FUN_000155c4(*piVar2,param_5,param_6,param_7);
  if (-1 < iVar3) {
    recv(*piVar2,&uStack_225,1,0);
    if (param_4 == param_2) {
      close(*piVar2);
      *piVar2 = -1;
    }
    return 0;
  }
  __stream = (FILE *)*DAT_00016348;
  uVar5 = 0x214;
LAB_000162f0:
  fprintf(__stream,DAT_0001634c /* "%s:%s:%d: FUNCTION FAILED\n" */,DAT_00016350 /* "mdbcli.c" */,DAT_00016354 /* "mdb_getAllRecordByIndex" */,uVar5);
  return 0xffffffff;
}


