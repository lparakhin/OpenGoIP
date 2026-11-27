/* 0001d55c mdb_getAllRecordByIndex */

undefined4
mdb_getAllRecordByIndex
          (undefined4 param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5,
          void *param_6,size_t *param_7)

{
  int *piVar1;
  int iVar2;
  FILE *pFVar3;
  size_t __n;
  ssize_t sVar4;
  undefined4 uVar5;
  undefined1 uStack_22d;
  char acStack_22c [512];
  
  memset(acStack_22c,0,0x200);
  piVar1 = DAT_0001d690;
  sprintf(acStack_22c,DAT_0001d68c /* %s G %s %d\n */,param_1,param_3,param_4);
  if (*piVar1 < 0) {
    iVar2 = FUN_0001c8b8(DAT_0001d694 /* /tmp/mdb.str */);
    *piVar1 = iVar2;
    if (iVar2 < 0) {
      pFVar3 = (FILE *)_reent_stderr();
      uVar5 = DAT_0001d698;
      goto LAB_0001d670;
    }
  }
  iVar2 = *piVar1;
  __n = strlen(acStack_22c);
  sVar4 = send(iVar2,acStack_22c,__n,0);
  if (sVar4 < 0) {
    pFVar3 = (FILE *)_reent_stderr();
    fprintf(pFVar3,DAT_0001d69c /* %s:%s:%d: FUNCTION FAILED\n */,DAT_0001d6a0 /* mdbcli.c */,DAT_0001d6a4 /* mdb_getAllRecordByIndex */,0x20c);
    close(*piVar1);
    *piVar1 = -1;
    return 0xffffffff;
  }
  memset(param_6,0,*param_7);
  iVar2 = FUN_0001ca14(*piVar1,param_5,param_6,param_7);
  if (-1 < iVar2) {
    recv(*piVar1,&uStack_22d,1,0);
    if (param_4 == param_2) {
      close(*piVar1);
      *piVar1 = -1;
    }
    return 0;
  }
  pFVar3 = (FILE *)_reent_stderr();
  uVar5 = 0x214;
LAB_0001d670:
  fprintf(pFVar3,DAT_0001d69c /* %s:%s:%d: FUNCTION FAILED\n */,DAT_0001d6a0 /* mdbcli.c */,DAT_0001d6a4 /* mdb_getAllRecordByIndex */,uVar5);
  return 0xffffffff;
}


