/* 0001436c FUN_0001436c */

undefined4 FUN_0001436c(undefined4 param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined1 *__s;
  uint __n;
  undefined1 auStack_440 [512];
  undefined1 auStack_240 [512];
  timeval local_40;
  timeval local_38;
  int local_30;
  ushort local_2a [3];
  
  local_30 = 0x200;
  piVar5 = param_2 + 3;
  iVar6 = 0;
  while( true ) {
    piVar5 = piVar5 + 1;
    if (*piVar5 == 0) break;
    iVar6 = iVar6 + 1;
  }
  if ((((*param_2 == 0) || (param_2[1] == 0)) || (param_2[2] == 0)) || (param_2[3] == 0)) {
    uVar4 = 0xffffffff;
  }
  else {
    __s = auStack_240;
    memset(__s,0,0x200);
    gettimeofday(&local_38,(__timezone_ptr_t)0x0);
    puVar1 = DAT_000145a0;
    fprintf((FILE *)*DAT_000145a0,DAT_000145a4 /* "%s:%d %d:%d\n" */,DAT_000145a8 /* "getAllRecordByIndex" */,DAT_000145ac,local_38.tv_sec,
            local_38.tv_usec);
    iVar2 = atoi((char *)param_2[1]);
    iVar3 = atoi((char *)param_2[3]);
    FUN_000153e8(*param_2,iVar2,param_2[2],iVar3,iVar6,__s,&local_30);
    gettimeofday(&local_38,(__timezone_ptr_t)0x0);
    fprintf((FILE *)*puVar1,DAT_000145a4 /* "%s:%d %d:%d\n" */,DAT_000145a8 /* "getAllRecordByIndex" */,DAT_000145b0,local_38.tv_sec,local_38.tv_usec)
    ;
    iVar6 = 4;
    for (iVar2 = local_30 + -1; 0 < iVar2; iVar2 = iVar2 + (-2 - __n)) {
      memcpy(local_2a,__s,2);
      memset(auStack_440,0,0x200);
      __n = (uint)local_2a[0];
      memcpy(auStack_440,__s + 2,__n);
      if (param_2[iVar6] == 0) {
        fprintf((FILE *)*puVar1,DAT_000145b8 /* "%s getRecord data: %s" */,*param_2,auStack_440);
      }
      else {
        gettimeofday(&local_40,(__timezone_ptr_t)0x0);
        fprintf((FILE *)*puVar1,DAT_000145b4 /* "%d:%d\n" */,local_40.tv_sec,local_40.tv_usec);
        piVar5 = param_2 + iVar6;
        iVar6 = iVar6 + 1;
        FUN_00014080(param_1,*piVar5,auStack_440);
      }
      __s = __s + __n + 2;
    }
    gettimeofday(&local_38,(__timezone_ptr_t)0x0);
    fprintf((FILE *)*DAT_000145a0,DAT_000145a4 /* "%s:%d %d:%d\n" */,DAT_000145a8 /* "getAllRecordByIndex" */,0x19c,local_38.tv_sec,local_38.tv_usec);
    uVar4 = 0;
  }
  return uVar4;
}


