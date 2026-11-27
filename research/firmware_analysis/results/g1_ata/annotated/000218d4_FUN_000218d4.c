/* 000218d4 FUN_000218d4 */

void FUN_000218d4(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if ((*DAT_00021a2c < *DAT_00021a28) || (*DAT_00021a28 == *(int *)(param_1 + 0x2a4) + 1)) {
    FUN_0003e1e4(0,DAT_00021a34 /* "_pstn_no_answer" */,DAT_00021a38 /* "fxo_state.c" */,0x470,DAT_00021a30 /* "state=%s" */,*(undefined4 *)(param_1 + 4));
  }
  memset((void *)(param_1 + 0x46c),0,0x80);
  *(undefined4 *)(param_1 + 0x4f8) = 0;
  *(undefined4 *)(param_1 + 0x4fc) = 0;
  if (*(void **)(param_1 + 0x68c) != (void *)0x0) {
    free(*(void **)(param_1 + 0x68c));
  }
  *(undefined4 *)(param_1 + 0x68c) = 0;
  FUN_0000b0ec(param_1 + 0x118,0x80000000);
  FUN_0000b474(param_1 + 0x118);
  if (*DAT_00021a3c == 0) {
    if (param_2 < 1) {
      param_2 = *DAT_00021a40;
    }
  }
  else {
    param_2 = 1;
  }
  FUN_0001d25c(param_1,param_2);
  FUN_00029f0c(param_1,DAT_00021a44 /* "GSMOutCall" */,0);
  if ((*(int *)(param_1 + 0x664) == 0) || (*(char *)(*(int *)(param_1 + 0x664) + 0x2c) == '\0')) {
    uVar1 = 0x1e;
    uVar2 = 0;
  }
  else {
    FUN_0002512c(param_1,DAT_00021a48,2);
    uVar1 = 2;
    uVar2 = DAT_00021a54 /* "AutoDial" */;
  }
  FUN_0003b034(param_1,DAT_00021a4c /* "FXO IDLE STATE" */,DAT_00021a50,uVar1,1,uVar2);
  return;
}


