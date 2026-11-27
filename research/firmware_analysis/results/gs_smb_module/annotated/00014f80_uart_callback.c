/* 00014f80 uart_callback */

void uart_callback(undefined4 param_1,uint param_2,int param_3)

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
      uVar3 = 0x52;
      if (*piVar2 != 0xb) {
        return;
      }
      goto LAB_00015018;
    }
    handle_uart_callback(param_1,auStack_214,sVar1);
  }
  uVar3 = 0x5b;
  if ((param_2 & 8) == 0) {
    return;
  }
LAB_00015018:
  logsyserr(0,DAT_00015024 /* uart_callback */,DAT_00015028 /* uart.c */,uVar3);
  return;
}


