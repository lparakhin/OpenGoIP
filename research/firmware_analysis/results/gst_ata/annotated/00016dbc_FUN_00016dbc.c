/* 00016dbc FUN_00016dbc */

void FUN_00016dbc(int param_1)

{
  time_t tVar1;
  int iVar2;
  char *extraout_r1;
  int iVar3;
  char *extraout_r1_00;
  char *__fmt;
  int iVar4;
  undefined4 *__ptr;
  int iVar5;
  char acStack_120 [256];
  
  __ptr = *(undefined4 **)(param_1 + 0x6a8);
  if (__ptr != (undefined4 *)0x0) {
    memset(acStack_120,0,0x100);
    tVar1 = time((time_t *)0x0);
    iVar5 = __ptr[1];
    __ptr[2] = tVar1;
    if ((iVar5 == 0) || (tVar1 - iVar5 == 0)) {
      iVar5 = __ptr[5];
      if (__ptr[5] == 0) {
        iVar5 = DAT_00016f2c;
      }
      iVar3 = __ptr[4];
      if (__ptr[4] == 0) {
        iVar3 = DAT_00016f2c;
      }
      iVar2 = __ptr[6];
      if (__ptr[6] == 0) {
        iVar2 = DAT_00016f30;
      }
      sprintf(acStack_120,DAT_00016f38 /* "%s,%d,0,\"%s\",%d,%ld,0,%ld,%s,\"%s\"\n" */,iVar2,*(int *)(param_1 + 0x2ac) + 1,__ptr[3],0,*__ptr,tVar1,
              iVar5,iVar3);
      __fmt = extraout_r1_00;
    }
    else {
      iVar3 = __ptr[5];
      if (__ptr[5] == 0) {
        iVar3 = DAT_00016f2c;
      }
      iVar2 = __ptr[4];
      if (__ptr[4] == 0) {
        iVar2 = DAT_00016f2c;
      }
      iVar4 = __ptr[6];
      if (__ptr[6] == 0) {
        iVar4 = DAT_00016f30;
      }
      sprintf(acStack_120,DAT_00016f34 /* "%s,%d,0,\"%s\",%d,%ld,%ld,%ld,%s,\"%s\"\n" */,iVar4,*(int *)(param_1 + 0x2ac) + 1,__ptr[3],tVar1 - iVar5,
              *__ptr,iVar5,tVar1,iVar3,iVar2);
      __fmt = extraout_r1;
    }
    syslog((int)acStack_120,__fmt);
    if ((void *)__ptr[3] != (void *)0x0) {
      free((void *)__ptr[3]);
    }
    if ((void *)__ptr[5] != (void *)0x0) {
      free((void *)__ptr[5]);
    }
    if ((void *)__ptr[4] != (void *)0x0) {
      free((void *)__ptr[4]);
    }
    if ((void *)__ptr[6] != (void *)0x0) {
      free((void *)__ptr[6]);
    }
    free(__ptr);
    *(undefined4 *)(param_1 + 0x6a8) = 0;
  }
  return;
}


