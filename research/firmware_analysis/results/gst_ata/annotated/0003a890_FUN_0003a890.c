/* 0003a890 FUN_0003a890 */

bool FUN_0003a890(int param_1,undefined4 param_2)

{
  char *__format;
  bool bVar1;
  char *__s;
  tm *ptVar2;
  int iVar3;
  int extraout_r1;
  int iVar4;
  int iVar5;
  int iVar6;
  char acStack_cc [128];
  char acStack_4c [32];
  time_t local_2c;
  int local_28;
  int local_24 [2];
  
  local_24[0] = 0;
  local_28 = 0;
  __s = (char *)FUN_00054aa0(param_2);
  memset(acStack_cc,0,0x80);
  local_2c = time((time_t *)0x0);
  ptVar2 = localtime(&local_2c);
  iVar4 = ptVar2->tm_min;
  iVar5 = ptVar2->tm_hour;
  if (ptVar2->tm_year != DAT_0003aa68) {
    iVar6 = *DAT_0003aa6c;
    iVar3 = FUN_00058548(iVar6,100);
    if ((iVar3 != ptVar2->tm_mon + 1) || (FUN_00058768(iVar6,100), extraout_r1 != ptVar2->tm_mday))
    {
      memset(acStack_4c,0,0x20);
      FUN_0003a7b4();
      __format = DAT_0003aa70;
      *DAT_0003aa6c = (ptVar2->tm_mon + 1) * 100 + ptVar2->tm_mday;
      sprintf(acStack_4c,__format);
      FUN_00054b2c(DAT_0003aa74 /* "H_NET_DAY" */,acStack_4c);
    }
  }
  sprintf(acStack_cc,DAT_0003aa78 /* "today remain is %d" */,*(undefined4 *)(param_1 + 0x28));
  if (*DAT_0003aa7c != 0) {
    FUN_000520dc(0,DAT_0003aa84 /* "check_peroid" */,DAT_0003aa88 /* "human.c" */,DAT_0003aa8c,DAT_0003aa80 /* "[human line%d type%d] %s" */,
                 *(int *)(*(int *)(*(int *)(param_1 + 0x40) + 0x10c) + 0x2ac) + 1,
                 *(undefined4 *)(param_1 + 4),acStack_cc);
  }
  FUN_00039890(*(undefined4 *)(param_1 + 4),DAT_0003aa90 /* "[L%d]%s" */,
               *(int *)(*(int *)(*(int *)(param_1 + 0x40) + 0x10c) + 0x2ac) + 1,acStack_cc);
  if (*(int *)(param_1 + 0x28) < 1) {
LAB_0003aa5c:
    bVar1 = false;
  }
  else {
    if ((__s != (char *)0x0) && (*__s != '\0')) {
      sscanf(__s,DAT_0003aa94 /* "%d:%d" */,local_24,&local_28);
      if (iVar5 <= local_24[0]) {
        if (iVar5 == local_24[0]) {
          return local_28 <= iVar4;
        }
        goto LAB_0003aa5c;
      }
    }
    bVar1 = true;
  }
  return bVar1;
}


