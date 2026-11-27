/* 00015264 FUN_00015264 */

undefined4 FUN_00015264(undefined4 param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  timeval local_21c;
  undefined1 auStack_214 [512];
  
  iVar4 = 4;
  iVar6 = 0;
  iVar5 = param_2[3];
  while (iVar5 != 0) {
    piVar1 = param_2 + iVar4;
    iVar6 = iVar6 + 1;
    iVar4 = iVar4 + 1;
    iVar5 = *piVar1;
  }
  if (((*param_2 == 0) || (param_2[1] == 0)) || (param_2[2] == 0)) {
    uVar3 = 0xffffffff;
  }
  else {
    memset(auStack_214,0,0x200);
    gettimeofday(&local_21c,(__timezone_ptr_t)0x0);
    puVar2 = DAT_00015364;
    fprintf((FILE *)*DAT_00015364,DAT_00015368 /* "%s:%d %d:%d\n" */,DAT_0001536c /* "getAllRecordByIndexToMemory" */,DAT_00015370,local_21c.tv_sec,
            local_21c.tv_usec);
    iVar4 = atoi((char *)param_2[1]);
    FUN_0001635c(*param_2,iVar4,param_2[2],iVar6);
    gettimeofday(&local_21c,(__timezone_ptr_t)0x0);
    fprintf((FILE *)*puVar2,DAT_00015368 /* "%s:%d %d:%d\n" */,DAT_0001536c /* "getAllRecordByIndexToMemory" */,0x1dc,local_21c.tv_sec,local_21c.tv_usec);
    uVar3 = 0;
  }
  return uVar3;
}


