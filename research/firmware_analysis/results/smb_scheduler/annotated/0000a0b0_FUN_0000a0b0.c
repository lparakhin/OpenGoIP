/* 0000a0b0 FUN_0000a0b0 */

undefined4 FUN_0000a0b0(int param_1,int param_2,char param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  FUN_0001f944(0,DAT_0000a158 /* "dev_network_checking" */,DAT_0000a15c /* "dev.c" */,0xb5,DAT_0000a154 /* "id=%d type=%d" */,param_2,param_3);
  if (param_3 == '\x01') {
    uVar1 = *(undefined4 *)(param_1 + 4);
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 8);
  }
  iVar2 = FUN_0001f16c(uVar1);
  while( true ) {
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    iVar3 = FUN_0001f184(iVar2);
    if ((iVar3 != 0) && (*(int *)(iVar3 + 0x24) == param_2)) break;
    iVar2 = FUN_0001f17c(iVar2);
  }
  FUN_0001c90c();
  return 0;
}


