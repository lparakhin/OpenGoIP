/* 0001045c FUN_0001045c */

undefined4 FUN_0001045c(undefined4 param_1,undefined1 *param_2)

{
  int iVar1;
  char *__src;
  undefined1 uVar2;
  
  *param_2 = 5;
  iVar1 = FUN_000190b0(DAT_00010528 /* "relay-encrypt" */,0);
  if (iVar1 == 0) {
    __src = (char *)FUN_000190b0(DAT_0001052c /* "relay-sn-needed" */);
    if (__src == (char *)0x0) {
      param_2[2] = 2;
      param_2[1] = 1;
      return 3;
    }
    param_2[1] = 0x10;
    uVar2 = 2;
  }
  else {
    __src = (char *)FUN_000190b0(DAT_0001052c /* "relay-sn-needed" */,0);
    if (__src == (char *)0x0) {
      param_2[2] = 0xdb;
      param_2[1] = 1;
      return 3;
    }
    param_2[1] = 0x10;
    uVar2 = 0xdb;
  }
  param_2[2] = uVar2;
  strncpy(param_2 + 3,__src,0xf);
  return 0x12;
}


