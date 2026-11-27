/* 0000f91c FUN_0000f91c */

int FUN_0000f91c(int param_1,char *param_2,int param_3)

{
  int iVar1;
  char *__nptr;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_18;
  
  iVar4 = 1;
  local_18 = 0;
  __nptr = (char *)FUN_0002540c(DAT_0000f9bc /* "LINE%d_TALK_T_ADJ" */,param_1 + 1);
  if ((__nptr != (char *)0x0) && (*__nptr != '\0')) {
    iVar4 = atoi(__nptr);
  }
  sscanf(param_2,DAT_0000f9c0 /* "%*s %*s %*s %*s %d" */,&local_18);
  iVar1 = local_18;
  if (local_18 != 0) {
    iVar3 = local_18 - param_3;
    if (param_3 < local_18) {
      iVar2 = FUN_0004456c(param_3,0x3c);
      if (iVar3 < iVar2 + 0x32) {
        return iVar1 + iVar4;
      }
    }
    local_18 = param_3 + iVar4;
  }
  return local_18;
}


