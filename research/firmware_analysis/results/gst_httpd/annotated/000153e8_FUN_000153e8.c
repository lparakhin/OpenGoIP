/* 000153e8 FUN_000153e8 */

undefined4
FUN_000153e8(undefined4 param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5,
            void *param_6,size_t *param_7)

{
  int *piVar1;
  int iVar2;
  size_t __n;
  ssize_t sVar3;
  undefined4 uVar4;
  char acStack_224 [515];
  undefined1 uStack_21;
  
  memset(acStack_224,0,0x200);
  piVar1 = DAT_00015548;
  sprintf(acStack_224,DAT_0001554c /* "%s G %s %d\n" */,param_1,param_3,param_4);
  if (*piVar1 < 0) {
    iVar2 = FUN_00014a78();
    *piVar1 = iVar2;
    uVar4 = DAT_00015550;
    if (iVar2 < 0) goto LAB_000154e8;
  }
  __n = strlen(acStack_224);
  piVar1 = DAT_00015548;
  sVar3 = send(*DAT_00015548,acStack_224,__n,0);
  if (sVar3 < 0) {
    fprintf((FILE *)*DAT_00015554,DAT_00015558 /* "%s:%s:%d: FUNCTION FAILED\n" */,DAT_0001555c /* "mdbcli.c" */,DAT_00015560 /* "mdb_getAllRecordByIndex" */,0x20c);
    close(*piVar1);
    *piVar1 = -1;
    return 0xffffffff;
  }
  memset(param_6,0,*param_7);
  iVar2 = FUN_000148c0(*piVar1,param_5,param_6,param_7);
  if (-1 < iVar2) {
    recv(*piVar1,&uStack_21,1,0);
    if (param_4 == param_2) {
      close(*piVar1);
      *piVar1 = -1;
    }
    return 0;
  }
  uVar4 = 0x214;
LAB_000154e8:
  fprintf((FILE *)*DAT_00015554,DAT_00015558 /* "%s:%s:%d: FUNCTION FAILED\n" */,DAT_0001555c /* "mdbcli.c" */,DAT_00015560 /* "mdb_getAllRecordByIndex" */,uVar4);
  return 0xffffffff;
}


