/* 00024818 FUN_00024818 */

undefined4 FUN_00024818(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *__s1;
  
  FUN_0000b0ec(param_1 + 0x118,0);
  __s1 = (char *)(param_1 + 0x8c);
  FUN_0000b474(param_1 + 0x118);
  iVar1 = strncmp(__s1,DAT_000248f0,2);
  uVar2 = DAT_000248f4 /* "AT+CHLD=2" */;
  if (iVar1 != 0) {
    FUN_0001da44(param_1,__s1,0xffffffff);
    FUN_00041600(*(undefined4 *)(param_1 + 0x66c),0xffffffff);
    uVar4 = 0xffffffff;
    uVar2 = DAT_00024904 /* "FXO CALLING STATE" */;
    uVar3 = DAT_00024908;
  }
  else {
    *(undefined1 *)(*(int *)(param_1 + 0x5c4) + 0x269) = 1;
    *(undefined1 *)(param_1 + 0x845) = 1;
    FUN_00009d30(*(undefined4 *)(param_1 + 0x5c4),uVar2);
    sprintf(__s1,DAT_000248f8,param_1 + 0x8e);
    uVar4 = 1;
    uVar2 = DAT_000248fc /* "GSM HELD STATE" */;
    uVar3 = DAT_00024900;
  }
  FUN_0003b034(param_1,uVar2,uVar3,uVar4,iVar1 != 0,0);
  return 0;
}


