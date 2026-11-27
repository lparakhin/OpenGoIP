/* 0000d280 FUN_0000d280 */

void FUN_0000d280(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  char local_68 [68];
  
  uVar1 = DAT_0000d378 /* "get num:%s" */;
  puVar4 = (undefined4 *)(param_1 + 0x5dc);
  do {
    puVar4 = puVar4 + 1;
    piVar3 = (int *)*puVar4;
    if (*piVar3 == 1) {
      iVar2 = FUN_0000ca68(param_2,piVar3 + 0x21,piVar3 + 0x19);
      if (-1 < iVar2) {
        FUN_0003202c(param_1,DAT_0000d37c /* "BALRS%d" */);
        thunk_FUN_00054f38(piVar3[0x29]);
        piVar3[1] = 0;
      }
    }
    else if (*piVar3 == 2) {
      memset(local_68,0,0x40);
      FUN_0000c998(param_2,piVar3 + 0x19,local_68);
      if (local_68[0] != '\0') {
        FUN_000520dc(0,DAT_0000d384 /* "check_auto_ussd" */,DAT_0000d388 /* "auto_sms_ussd.c" */,DAT_0000d380,uVar1,local_68);
        FUN_0003202c(param_1,DAT_0000d38c /* "SIMNUM%s" */,local_68);
        thunk_FUN_00054f38(piVar3[0x29]);
        piVar3[1] = 0;
        FUN_0000cb54(*(undefined4 *)(param_1 + 0x60c),local_68);
      }
    }
  } while (puVar4 != (undefined4 *)(param_1 + 0x5e8));
  return;
}


