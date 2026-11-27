/* 000150cc FUN_000150cc */

undefined4 FUN_000150cc(undefined4 param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 *__s;
  int iVar7;
  timeval local_43c;
  int local_434;
  timeval local_430;
  undefined1 auStack_428 [512];
  undefined4 local_228;
  undefined1 auStack_224 [512];
  
  iVar4 = 5;
  iVar7 = 4;
  iVar6 = 0;
  iVar5 = param_2[4];
  local_434 = 0x200;
  while (iVar5 != 0) {
    piVar1 = param_2 + iVar4;
    iVar6 = iVar6 + 1;
    iVar4 = iVar4 + 1;
    iVar5 = *piVar1;
  }
  if ((((*param_2 == 0) || (param_2[1] == 0)) || (param_2[2] == 0)) || (param_2[3] == 0)) {
    uVar3 = 0xffffffff;
  }
  else {
    __s = auStack_224;
    memset(__s,0,0x200);
    gettimeofday(&local_430,(__timezone_ptr_t)0x0);
    puVar2 = DAT_00015318;
    fprintf((FILE *)*DAT_00015318,DAT_0001531c /* "%s:%d %d:%d\n" */,DAT_00015320 /* "getAllRecordByIndex" */,DAT_00015324,local_430.tv_sec,
            local_430.tv_usec);
    iVar4 = atoi((char *)param_2[1]);
    iVar5 = atoi((char *)param_2[3]);
    FUN_000163ac(*param_2,iVar4,param_2[2],iVar5,iVar6,__s,&local_434);
    gettimeofday(&local_430,(__timezone_ptr_t)0x0);
    fprintf((FILE *)*puVar2,DAT_0001531c /* "%s:%d %d:%d\n" */,DAT_00015320 /* "getAllRecordByIndex" */,DAT_00015328,local_430.tv_sec,
            local_430.tv_usec);
    for (iVar4 = local_434 + -1; 0 < iVar4; iVar4 = (iVar4 - (local_228 >> 0x10)) + -2) {
      memcpy((void *)((int)&local_228 + 2),__s,2);
      memset(auStack_428,0,0x200);
      memcpy(auStack_428,__s + 2,local_228 >> 0x10);
      puVar2 = DAT_00015318;
      if (param_2[iVar7] == 0) {
        fprintf((FILE *)*DAT_00015318,DAT_00015330 /* "%s getRecord data: %s" */,*param_2,auStack_428);
      }
      else {
        gettimeofday(&local_43c,(__timezone_ptr_t)0x0);
        fprintf((FILE *)*puVar2,DAT_0001532c /* "%d:%d\n" */,local_43c.tv_sec,local_43c.tv_usec);
        piVar1 = param_2 + iVar7;
        iVar7 = iVar7 + 1;
        FUN_00014914(param_1,*piVar1,auStack_428);
      }
      __s = __s + (local_228 >> 0x10) + 2;
    }
    gettimeofday(&local_430,(__timezone_ptr_t)0x0);
    fprintf((FILE *)*DAT_00015318,DAT_0001531c /* "%s:%d %d:%d\n" */,DAT_00015320 /* "getAllRecordByIndex" */,0x19c,local_430.tv_sec,local_430.tv_usec
           );
    uVar3 = 0;
  }
  return uVar3;
}


