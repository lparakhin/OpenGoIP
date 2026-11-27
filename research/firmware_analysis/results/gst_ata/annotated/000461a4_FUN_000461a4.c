/* 000461a4 FUN_000461a4 */

undefined8 FUN_000461a4(int param_1,int *param_2,int param_3)

{
  byte *pbVar1;
  int iVar2;
  byte *__nptr;
  int iVar3;
  int iVar4;
  timeval local_20;
  int iStack_18;
  
  local_20.tv_sec = param_1;
  if (param_3 == 0) {
    pbVar1 = *(byte **)(param_1 + 0x508);
    if (pbVar1 != (byte *)0x0) {
      pbVar1 = (byte *)0x1;
    }
  }
  else {
    local_20.tv_usec = (__suseconds_t)param_2;
    iStack_18 = param_3;
    gettimeofday(&local_20,(__timezone_ptr_t)0x0);
    iVar4 = local_20.tv_sec - *param_2;
    if (DAT_00046264 < local_20.tv_usec + (1000000 - param_2[1])) {
      iVar4 = iVar4 + 1;
    }
    if (param_3 < iVar4) {
      iVar3 = iVar4 - param_3;
    }
    else {
      iVar3 = 0;
    }
    iVar2 = iVar3;
    if (0 < iVar3) {
      iVar2 = iVar4;
    }
    if ((0 < iVar2) && (iVar2 = FUN_00058548(param_3,0x3c), iVar3 < iVar2 + 0x32)) {
      param_3 = iVar4;
    }
    __nptr = (byte *)FUN_00031390(DAT_00046268 /* "LINE%d_TALK_T_ADJ" */,*(int *)(param_1 + 0x2ac) + 1);
    pbVar1 = __nptr;
    if ((__nptr != (byte *)0x0) && (pbVar1 = (byte *)(uint)*__nptr, pbVar1 != (byte *)0x0)) {
      pbVar1 = (byte *)atoi((char *)__nptr);
    }
    pbVar1 = pbVar1 + param_3;
  }
  return CONCAT44(local_20.tv_sec,pbVar1);
}


