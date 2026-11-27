/* 0001ffc8 FUN_0001ffc8 */

void FUN_0001ffc8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  FUN_00029f0c(param_1,DAT_00020124 /* "GSMOutCall" */,0);
  iVar3 = *(int *)(param_1 + 0x5c4);
  if (((*(int *)(iVar3 + 0x16c) != 0) || (*(int *)(param_1 + 0x110) != 0)) &&
     ((*DAT_00020128 != 0 ||
      ((iVar1 = strncmp((char *)(iVar3 + 0x210),DAT_0002012c /* "G610" */,4), iVar1 == 0 || (*DAT_00020130 != 0))
      )))) {
    if (*(int *)(param_1 + 0x5c0) == 0) {
      FUN_00009f54(iVar3,DAT_00020134 /* "AT+CEER" */,0xffffffff);
    }
    *(undefined4 *)(param_1 + 0x5c0) = 1;
  }
  memset((void *)(param_1 + 0x46c),0,0x80);
  *(undefined4 *)(param_1 + 0x4f8) = 0;
  *(undefined4 *)(param_1 + 0x4fc) = 0;
  *(undefined4 *)(param_1 + 0x548) = 0;
  if (*(void **)(param_1 + 0x68c) != (void *)0x0) {
    free(*(void **)(param_1 + 0x68c));
  }
  *(undefined1 *)(param_1 + 0x845) = 0;
  *(undefined4 *)(param_1 + 0x68c) = 0;
  FUN_0000b0ec(param_1 + 0x118,0x80000000);
  FUN_0000b474(param_1 + 0x118);
  FUN_0001d25c(param_1,1);
  if ((*(int *)(param_1 + 0x664) == 0) || (*(char *)(*(int *)(param_1 + 0x664) + 0x2c) == '\0')) {
    uVar2 = 0x1e;
    uVar4 = 0;
  }
  else {
    FUN_0002512c(param_1,DAT_00020138,2);
    uVar2 = 2;
    uVar4 = DAT_00020144 /* "AutoDial" */;
  }
  FUN_0003b034(param_1,DAT_0002013c /* "FXO IDLE STATE" */,DAT_00020140,uVar2,1,uVar4);
  return;
}


