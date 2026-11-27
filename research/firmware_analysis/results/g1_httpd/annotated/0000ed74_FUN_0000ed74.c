/* 0000ed74 FUN_0000ed74 */

void FUN_0000ed74(int param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  char acStack_818 [1024];
  char acStack_418 [1024];
  
  *(undefined4 *)(param_1 + DAT_0000eec8) = 0;
  strncpy(acStack_418,(char *)(param_1 + 0x1440),0x400);
  pcVar1 = strrchr(acStack_418,0x2f);
  if (pcVar1 == (char *)0x0) {
    printf(DAT_0000eecc /* "Invalid request path '%s'\n" */,acStack_418);
    return;
  }
  strncpy(acStack_818,pcVar1 + 1,0x400);
  if (pcVar1 == acStack_418) {
    acStack_418[1] = 0;
  }
  else {
    *pcVar1 = '\0';
  }
  iVar2 = FUN_0000ff80(param_1,acStack_418,0);
  if ((iVar2 == 0) || (iVar2 = FUN_0001007c(param_1,iVar2,acStack_818), iVar2 == 0)) {
LAB_0000eeb0:
    FUN_000101b8(param_1);
  }
  else {
    if ((*(code **)(iVar2 + 0x18) != (code *)0x0) &&
       (iVar3 = (**(code **)(iVar2 + 0x18))(param_1), iVar3 < 0)) goto switchD_0000ee48_caseD_3;
    switch(*(undefined4 *)(iVar2 + 4)) {
    case 1:
      FUN_0000f05c(param_1,*(undefined4 *)(iVar2 + 0x14));
      break;
    case 2:
    case 6:
      (**(code **)(iVar2 + 0xc))(param_1);
      break;
    case 4:
      FUN_00010344(param_1,*(undefined4 *)(iVar2 + 0x10));
      break;
    case 5:
      iVar2 = FUN_0001056c(param_1,iVar2,acStack_818);
      if (-1 < iVar2) break;
      goto LAB_0000eeb0;
    }
  }
switchD_0000ee48_caseD_3:
  FUN_0000f920(param_1);
  return;
}


