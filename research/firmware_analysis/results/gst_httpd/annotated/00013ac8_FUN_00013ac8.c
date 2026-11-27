/* 00013ac8 FUN_00013ac8 */

undefined4 FUN_00013ac8(undefined4 param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined1 auStack_220 [512];
  timeval local_20;
  
  piVar4 = param_2 + 2;
  iVar5 = 0;
  while( true ) {
    piVar4 = piVar4 + 1;
    if (*piVar4 == 0) break;
    iVar5 = iVar5 + 1;
  }
  if (((*param_2 == 0) || (param_2[1] == 0)) || (param_2[2] == 0)) {
    uVar3 = 0xffffffff;
  }
  else {
    memset(auStack_220,0,0x200);
    gettimeofday(&local_20,(__timezone_ptr_t)0x0);
    puVar1 = DAT_00013bbc;
    fprintf((FILE *)*DAT_00013bbc,DAT_00013bc0 /* "%s:%d %d:%d\n" */,DAT_00013bc4 /* "getAllRecordByIndexToMemory" */,DAT_00013bc8,local_20.tv_sec,
            local_20.tv_usec);
    iVar2 = atoi((char *)param_2[1]);
    FUN_00015564(*param_2,iVar2,param_2[2],iVar5);
    gettimeofday(&local_20,(__timezone_ptr_t)0x0);
    fprintf((FILE *)*puVar1,DAT_00013bc0 /* "%s:%d %d:%d\n" */,DAT_00013bc4 /* "getAllRecordByIndexToMemory" */,0x1dc,local_20.tv_sec,local_20.tv_usec);
    uVar3 = 0;
  }
  return uVar3;
}


