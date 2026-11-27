/* 00022e98 FUN_00022e98 */

void FUN_00022e98(int param_1)

{
  char *__nptr;
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x5c4);
  __nptr = (char *)FUN_0002540c(DAT_00022fbc /* "L%d_GSM_CW" */,*(int *)(param_1 + 0x2a4) + 1);
  if ((__nptr != (char *)0x0) && (*__nptr != '\0')) {
    iVar1 = atoi(__nptr);
    uVar3 = DAT_00022fc4;
    uVar2 = DAT_00022fc0 /* "CALL WAITING2 STATE" */;
    if (iVar1 == 2) {
      *(undefined1 *)(iVar4 + 0x269) = 1;
      uVar2 = DAT_00022fc0 /* "CALL WAITING2 STATE" */;
      uVar3 = DAT_00022fc4;
    }
    else {
      if (iVar1 == 3) {
        *(undefined1 *)(iVar4 + 0x269) = 1;
        FUN_0003b034(param_1,uVar2,uVar3,0xffffffff,1,0);
        FUN_00009d30(iVar4,DAT_00022fc8 /* "AT+CHLD=2" */,2000);
        FUN_00009d30(iVar4,DAT_00022fc8 /* "AT+CHLD=2" */,0xffffffff);
        return;
      }
      FUN_0003e1e4(0,DAT_00022fd4 /* "gsm_call_waiting_handler" */,DAT_00022fd8 /* "fxo_state.c" */,DAT_00022fd0,DAT_00022fcc /* "channel%d accept the waiting call" */,
                   *(int *)(param_1 + 0x2a4) + 1);
      uVar2 = DAT_00022fc8 /* "AT+CHLD=2" */;
      *(undefined1 *)(iVar4 + 0x269) = 1;
      *(undefined4 *)(iVar4 + 0x26c) = 0;
      FUN_00009d30(iVar4,uVar2,0xffffffff);
      uVar2 = DAT_00022fdc /* "CALL WAITING STATE" */;
      uVar3 = DAT_00022fe0;
    }
    FUN_0003b034(param_1,uVar2,uVar3,0xffffffff);
  }
  return;
}


