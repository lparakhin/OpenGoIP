/* 00018bfc FUN_00018bfc */

void FUN_00018bfc(int param_1,char *param_2,size_t param_3)

{
  int iVar1;
  size_t sVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  char acStack_428 [11];
  char acStack_41d [10];
  undefined1 auStack_413 [1007];
  
  iVar3 = *(int *)(param_1 + 0x60c);
  iVar5 = *(int *)(iVar3 + 0x9a8);
  if (iVar5 != 0) {
    pcVar4 = param_2 + 0xb;
    iVar1 = strncasecmp(pcVar4,DAT_00018d88 /* "00A4" */,4);
    if (iVar1 == 0) {
      iVar5 = -(param_3 + 0xf & 0xfffffff8);
      memcpy(acStack_428 + iVar5,param_2,param_3);
      pcVar4 = strchr(acStack_41d + iVar5,0x22);
      if (pcVar4 != (char *)0x0) {
        *pcVar4 = '\0';
      }
      iVar5 = FUN_000254b0(*(undefined4 *)(iVar3 + 0x9a8),auStack_413 + iVar5);
      if ((iVar5 == 0) && (iVar5 = FUN_0002551c(*(undefined4 *)(iVar3 + 0x9a8)), iVar5 != 0)) {
        sprintf(acStack_428,DAT_00018d8c /* "AT+SIMDATA=\"%s\"" */);
        FUN_0000a008(iVar3,acStack_428);
        *(undefined4 *)(iVar3 + 0x9b4) = 1;
        return;
      }
    }
    else {
      iVar1 = strncasecmp(pcVar4,DAT_00018d90 /* "00C0" */,4);
      if (iVar1 == 0) {
        iVar5 = FUN_0002554c(iVar5);
      }
      else {
        iVar1 = strncasecmp(pcVar4,DAT_00018d94 /* "00B0" */,4);
        if ((iVar1 != 0) && (iVar1 = strncasecmp(pcVar4,DAT_00018d98 /* "00B2" */,4), iVar1 != 0))
        goto LAB_00018d68;
        iVar5 = FUN_0002557c(iVar5);
      }
      if (iVar5 != 0) {
        sprintf(acStack_428,DAT_00018d8c /* "AT+SIMDATA=\"%s\"" */);
        FUN_0000a008(iVar3,acStack_428);
        *(undefined4 *)(iVar3 + 0x9b4) = 1;
        return;
      }
    }
  }
LAB_00018d68:
  sVar2 = strlen(param_2);
  FUN_0003129c(param_1,param_2,sVar2);
  return;
}


