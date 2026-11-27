/* 00010dd4 FUN_00010dd4 */

undefined8 FUN_00010dd4(int param_1,char *param_2,int param_3)

{
  int iVar1;
  char *__nptr;
  int iVar2;
  int iVar3;
  int local_1c;
  int iStack_18;
  
  local_1c = 0;
  iStack_18 = param_3;
  __nptr = (char *)FUN_00031390(DAT_00010e6c /* "LINE%d_TALK_T_ADJ" */,*(int *)(param_1 + 0x2ac) + 1);
  if ((__nptr == (char *)0x0) || (*__nptr == '\0')) {
    iVar2 = 1;
  }
  else {
    iVar2 = atoi(__nptr);
  }
  sscanf(param_2,DAT_00010e70 /* "%*s %*s %*s %*s %d" */,&local_1c);
  iVar1 = local_1c;
  if (local_1c == 0) {
    iVar2 = 0;
  }
  else if ((param_3 < local_1c) &&
          (iVar3 = FUN_00058548(param_3,0x3c), iVar1 - param_3 < iVar3 + 0x32)) {
    iVar2 = iVar2 + iVar1;
  }
  else {
    iVar2 = iVar2 + param_3;
  }
  return CONCAT44(param_1,iVar2);
}


