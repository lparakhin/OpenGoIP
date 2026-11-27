/* 0000e768 FUN_0000e768 */

void FUN_0000e768(undefined4 param_1,uint param_2,int param_3)

{
  ssize_t sVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined1 auStack_218 [516];
  
  if ((param_2 & 1) != 0) {
    memset(auStack_218,0,0x200);
    sVar1 = read(param_3,auStack_218,0x200);
    if (sVar1 < 1) {
      piVar2 = __errno_location();
      if (*piVar2 != 0xb) {
        return;
      }
      uVar3 = 0x53;
      goto LAB_0000e800;
    }
    FUN_0000e6dc(param_1,auStack_218);
  }
  if ((param_2 & 8) == 0) {
    return;
  }
  FUN_00011634(param_3);
  uVar3 = 0x5d;
LAB_0000e800:
  FUN_000106c0(0,DAT_0000e80c /* "uart_callback" */,DAT_0000e810 /* "uart.c" */,uVar3);
  return;
}


