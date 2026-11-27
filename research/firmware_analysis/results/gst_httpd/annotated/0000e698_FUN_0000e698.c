/* 0000e698 FUN_0000e698 */

void FUN_0000e698(int param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  char *__dest;
  char acStack_818 [1024];
  char acStack_418 [1028];
  
  __dest = acStack_418;
  *(undefined4 *)(param_1 + DAT_0000e7e0) = 0;
  strncpy(__dest,(char *)(param_1 + 0x1440),0x400);
  pcVar1 = strrchr(__dest,0x2f);
  if (pcVar1 == (char *)0x0) {
    printf(DAT_0000e7e4 /* "Invalid request path '%s'\n" */,__dest);
    return;
  }
  strncpy(acStack_818,pcVar1 + 1,0x400);
  if (pcVar1 != __dest) {
    *pcVar1 = '\0';
  }
  if (pcVar1 == __dest) {
    acStack_418[1] = 0;
  }
  iVar2 = FUN_0000f464(param_1,acStack_418,0);
  if ((iVar2 == 0) || (iVar2 = FUN_0000f558(param_1,iVar2,acStack_818), iVar2 == 0)) {
LAB_0000e7c4:
    FUN_0000f71c(param_1);
  }
  else {
    if ((*(code **)(iVar2 + 0x18) != (code *)0x0) &&
       (iVar3 = (**(code **)(iVar2 + 0x18))(param_1), iVar3 < 0)) goto switchD_0000e75c_caseD_3;
    switch(*(undefined4 *)(iVar2 + 4)) {
    case 1:
      FUN_0000e50c(param_1,*(undefined4 *)(iVar2 + 0x14));
      break;
    case 2:
    case 6:
      (**(code **)(iVar2 + 0xc))(param_1);
      break;
    case 4:
      FUN_0000fa98(param_1,*(undefined4 *)(iVar2 + 0x10));
      break;
    case 5:
      iVar2 = FUN_0000fa48(param_1,iVar2,acStack_818);
      if (-1 < iVar2) break;
      goto LAB_0000e7c4;
    }
  }
switchD_0000e75c_caseD_3:
  FUN_0000ee68(param_1);
  return;
}


