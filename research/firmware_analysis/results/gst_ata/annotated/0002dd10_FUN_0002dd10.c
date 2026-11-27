/* 0002dd10 FUN_0002dd10 */

void FUN_0002dd10(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  FUN_000397fc(param_1,DAT_0002de54 /* "GSMOutCall" */,0,param_4,param_1,param_2,param_3);
  iVar2 = *(int *)(param_1 + 0x60c);
  if (((*(int *)(iVar2 + 0x160) != 0) || (*(int *)(param_1 + 0x110) != 0)) &&
     ((*DAT_0002de58 != 0 ||
      ((iVar1 = strncmp((char *)(iVar2 + 0x218),DAT_0002de5c /* "G610" */,4), iVar1 == 0 || (*DAT_0002de60 != 0))
      )))) {
    if (*(int *)(param_1 + 0x5f0) == 0) {
      FUN_00009fbc(iVar2,DAT_0002de64 /* "AT+CEER" */,0xffffffff);
    }
    *(undefined4 *)(param_1 + 0x5f0) = 1;
  }
  *(undefined4 *)(param_1 + 0x500) = 0;
  *(undefined4 *)(param_1 + 0x504) = 0;
  *(undefined4 *)(param_1 + 0x558) = 0;
  if (*(void **)(param_1 + 0x6d8) != (void *)0x0) {
    free(*(void **)(param_1 + 0x6d8));
  }
  *(undefined4 *)(param_1 + 0x6d8) = 0;
  FUN_00027f5c(param_1 + 0x114);
  FUN_0000bba0(param_1 + 0x114);
  FUN_000267ec(param_1,1);
  if ((*(int *)(param_1 + 0x6ac) == 0) || (*(char *)(*(int *)(param_1 + 0x6ac) + 0x2c) == '\0')) {
    FUN_00027578(param_1,DAT_0002de70 /* "FXO IDLE STATE" */,DAT_0002de74,0x1e,1);
  }
  else {
    FUN_000310d4(param_1,DAT_0002de68,2);
    FUN_0004dd9c(param_1,DAT_0002de70 /* "FXO IDLE STATE" */,DAT_0002de74,2,1,DAT_0002de6c /* "AutoDial" */);
  }
  return;
}


