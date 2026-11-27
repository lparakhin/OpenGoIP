/* 00029218 FUN_00029218 */

void FUN_00029218(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  char *__nptr;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  char acStack_30 [32];
  
  iVar4 = *(int *)(param_1 + 0x60c);
  if (*(int *)(param_1 + 0x600) - 2U < 2) {
    if ((*(int *)(param_1 + 0x5f8) == 0) && (iVar1 = FUN_00031b38(param_1,param_3), iVar1 == 0)) {
LAB_00029278:
      sprintf(acStack_30,DAT_000293f0 /* "AT+CHLD=1%d" */,*(undefined4 *)(iVar4 + 0x280));
      FUN_00009d44(iVar4,acStack_30,0xffffffff);
      *(undefined1 *)(iVar4 + 0x279) = 1;
      *(undefined4 *)(iVar4 + 0x280) = 0;
      return;
    }
  }
  else if (((*(int *)(param_1 + 0x600) == 4) && (*(int *)(param_1 + 0x5f8) == 0)) &&
          (iVar1 = FUN_00031b38(param_1,param_3), iVar1 != 0)) goto LAB_00029278;
  __nptr = (char *)FUN_00031390(DAT_000293f4 /* "L%d_GSM_CW" */,*(int *)(param_1 + 0x2ac) + 1);
  if (__nptr == (char *)0x0) {
    return;
  }
  if (*__nptr == '\0') {
    return;
  }
  iVar1 = atoi(__nptr);
  if (iVar1 == 2) {
    *(undefined1 *)(iVar4 + 0x279) = 1;
    uVar2 = DAT_000293f8 /* "CALL WAITING2 STATE" */;
    uVar3 = DAT_000293fc;
LAB_000293e0:
    FUN_00027578(param_1,uVar2,uVar3,0xffffffff,1);
    return;
  }
  if (iVar1 == 3) {
    *(undefined1 *)(iVar4 + 0x279) = 1;
    FUN_00027578(param_1,DAT_000293f8 /* "CALL WAITING2 STATE" */,DAT_000293fc,0xffffffff,1);
    FUN_00009d44(iVar4,DAT_00029400 /* "AT+CHLD=2" */,2000);
    uVar2 = DAT_00029400 /* "AT+CHLD=2" */;
  }
  else {
    if (iVar1 != 4) {
      FUN_000520dc(0,DAT_00029414 /* "gsm_call_waiting_handler" */,DAT_00029418 /* "fxo_state.c" */,DAT_0002941c,DAT_00029410 /* "channel%d accept the waiting call" */,
                   *(int *)(param_1 + 0x2ac) + 1);
      uVar2 = DAT_00029400 /* "AT+CHLD=2" */;
      *(undefined1 *)(iVar4 + 0x279) = 1;
      *(undefined4 *)(iVar4 + 0x27c) = 0;
      FUN_00009d44(iVar4,uVar2,0xffffffff);
      uVar2 = DAT_00029420 /* "CALL WAITING STATE" */;
      uVar3 = DAT_00029424;
      goto LAB_000293e0;
    }
    *(undefined1 *)(iVar4 + 0x279) = 1;
    FUN_00027578(param_1,DAT_00029404 /* "CALL CONFERENCE STATE" */,DAT_00029408,0xffffffff,1);
    FUN_00009d44(iVar4,DAT_00029400 /* "AT+CHLD=2" */,2000);
    uVar2 = DAT_0002940c /* "AT+CHLD=3" */;
  }
  FUN_00009d44(iVar4,uVar2,0xffffffff);
  return;
}


