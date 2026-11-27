/* 0000e900 FUN_0000e900 */

void FUN_0000e900(undefined4 param_1,uint param_2,int param_3)

{
  ssize_t sVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined1 auStack_214 [512];
  
  if ((param_2 & 1) != 0) {
    memset(auStack_214,0,0x200);
    sVar1 = read(param_3,auStack_214,0x200);
    if (sVar1 < 1) {
      piVar2 = __errno_location();
      uVar3 = 0x53;
      if (*piVar2 != 0xb) {
        return;
      }
      goto LAB_0000e9a0;
    }
    FUN_0000e9b4(param_1,auStack_214,sVar1);
  }
  if ((param_2 & 8) == 0) {
    return;
  }
  FUN_00012838(param_3);
  uVar3 = 0x5d;
LAB_0000e9a0:
  FUN_000117ec(0,DAT_0000e9ac /* "uart_callback" */,DAT_0000e9b0 /* "uart.c" */,uVar3);
  return;
}


