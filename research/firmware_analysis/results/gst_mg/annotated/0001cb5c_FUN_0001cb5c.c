/* 0001cb5c FUN_0001cb5c */

undefined4 FUN_0001cb5c(int param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 uVar2;
  
  *param_2 = 5;
  iVar1 = FUN_000258d4(DAT_0001cc40 /* "relay-encrypt" */,0,param_3,5,param_4);
  if (iVar1 == 0) {
    if ((*(int *)(param_1 + 0x504) == 0) || (*(int *)(param_1 + 0x51c) == 0)) {
      param_2[1] = 1;
      param_2[2] = 2;
      return 3;
    }
    param_2[1] = 0x16;
    uVar2 = 2;
  }
  else {
    if ((*(int *)(param_1 + 0x504) == 0) || (*(int *)(param_1 + 0x51c) == 0)) {
      param_2[1] = 1;
      param_2[2] = 0xdb;
      return 3;
    }
    param_2[1] = 0x16;
    uVar2 = 0xdb;
  }
  param_2[2] = uVar2;
  strncpy(param_2 + 3,(char *)(param_1 + 0x508),0x11);
  memcpy(param_2 + 0x14,(void *)(param_1 + 0x51c),4);
  return 0x18;
}


