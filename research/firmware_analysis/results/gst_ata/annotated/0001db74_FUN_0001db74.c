/* 0001db74 FUN_0001db74 */

void FUN_0001db74(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  char acStack_50 [64];
  
  cVar1 = *(char *)(param_1 + 0x200);
  if (cVar1 != '\0') {
    memset(acStack_50,0,0x40);
    if (cVar1 == '+') {
      uVar2 = 0x91;
    }
    else {
      uVar2 = 0x81;
    }
    sprintf(acStack_50,DAT_0001dbe4 /* "AT+QNUMW=1,\"%s\",%d,\"simnum\"" */,param_1 + 0x200,uVar2);
    FUN_00009da8(param_1,acStack_50,0,DAT_0001dbe8 /* "+QNUMW" */,0,0xffffffff);
  }
  return;
}


