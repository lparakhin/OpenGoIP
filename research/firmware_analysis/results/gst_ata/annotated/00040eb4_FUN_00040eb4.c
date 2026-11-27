/* 00040eb4 FUN_00040eb4 */

undefined8 FUN_00040eb4(char *param_1,char *param_2,int param_3)

{
  size_t sVar1;
  long lVar2;
  char cVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  undefined4 local_24;
  int iStack_20;
  
  local_24 = (uint)param_2 & 0xff000000;
  iStack_20 = param_3;
  if (*param_2 == '+') {
    param_2 = param_2 + 1;
    if (param_3 == 0) {
      sVar1 = strlen(param_2);
      *param_1 = (char)sVar1;
    }
    else {
      sVar1 = strlen(param_2);
      *param_1 = (char)(sVar1 + 1 >> 1) + '\x01';
    }
    cVar3 = -0x6f;
  }
  else {
    if (param_3 == 0) {
      sVar1 = strlen(param_2);
      *param_1 = (char)sVar1;
    }
    else {
      sVar1 = strlen(param_2);
      *param_1 = (char)(sVar1 + 1 >> 1) + '\x01';
    }
    cVar3 = -0x7f;
  }
  param_1[1] = cVar3;
  sVar1 = strlen(param_2);
  iVar6 = 0;
  pcVar5 = param_1 + 2;
  while (pcVar4 = pcVar5, iVar6 < (int)(sVar1 + 1 >> 1)) {
    local_24._0_2_ = CONCAT11(*param_2,param_2[1]);
    if (param_2[1] == '\0') {
      local_24 = CONCAT31(local_24._1_3_,0x46);
    }
    lVar2 = strtol((char *)&local_24,(char **)0x0,0x10);
    pcVar4 = pcVar5 + 1;
    *pcVar5 = (char)lVar2;
    iVar6 = iVar6 + 1;
    if ((char)local_24 == 'F') break;
    param_2 = param_2 + 2;
    pcVar5 = pcVar4;
  }
  return CONCAT44(param_1,pcVar4);
}


