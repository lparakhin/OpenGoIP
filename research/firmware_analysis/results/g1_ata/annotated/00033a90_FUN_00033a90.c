/* 00033a90 FUN_00033a90 */

int FUN_00033a90(int param_1,int *param_2,int param_3)

{
  int iVar1;
  char *__nptr;
  int iVar2;
  int iVar3;
  int iVar4;
  timeval local_20;
  
  iVar3 = 0;
  iVar4 = 0;
  if (*(int *)(param_1 + 0x500) == 0 || param_3 != 0) {
    if (param_3 == 0) {
      param_3 = 0;
    }
    else {
      gettimeofday(&local_20,(__timezone_ptr_t)0x0);
      iVar2 = local_20.tv_sec - *param_2;
      if (DAT_00033b8c < (local_20.tv_usec - param_2[1]) + 1000000) {
        iVar2 = iVar2 + 1;
      }
      if (param_3 < iVar2) {
        iVar4 = iVar2 - param_3;
      }
      iVar1 = iVar2;
      if (0 < iVar2) {
        iVar1 = iVar4;
      }
      if ((0 < iVar1) && (iVar1 = FUN_0004456c(param_3,0x3c), iVar4 < iVar1 + 0x32)) {
        param_3 = iVar2;
      }
      if (param_3 == 0) {
        param_3 = 0;
      }
      else {
        __nptr = (char *)FUN_0002540c(DAT_00033b90 /* "LINE%d_TALK_T_ADJ" */,*(int *)(param_1 + 0x2a4) + 1);
        if ((__nptr != (char *)0x0) && (*__nptr != '\0')) {
          iVar3 = atoi(__nptr);
        }
        param_3 = param_3 + iVar3;
      }
    }
  }
  else {
    param_3 = 1;
  }
  return param_3;
}


