/* 0001fe68 FUN_0001fe68 */

undefined4 FUN_0001fe68(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined *puVar4;
  
  FUN_0000b0ec(param_1 + 0x118,0x80000000);
  if (*(int *)(param_1 + 0x678) == 0) {
    FUN_0001d25c(param_1,1);
    FUN_00029f0c(param_1,PTR_s_GSMOutCall_0001ffa0,0);
    iVar3 = *(int *)(param_1 + 0x5c4);
    if (((*(int *)(iVar3 + 0x16c) != 0) || (*(int *)(param_1 + 0x110) != 0)) &&
       ((*(int *)PTR_DAT_0001ffa4 != 0 ||
        ((iVar1 = strncmp((char *)(iVar3 + 0x210),PTR_DAT_0001ffa8 /* "G610" */,4), iVar1 == 0 ||
         (*(int *)PTR_DAT_0001ffac != 0)))))) {
      if (*(int *)(param_1 + 0x5c0) == 0) {
        FUN_00009f54(iVar3,PTR_s_AT_CEER_0001ffb0,0xffffffff);
      }
      *(undefined4 *)(param_1 + 0x5c0) = 1;
    }
    if ((*(int *)(param_1 + 0x664) == 0) || (*(char *)(*(int *)(param_1 + 0x664) + 0x2c) == '\0')) {
      uVar2 = 0x1e;
      puVar4 = (undefined *)0x0;
    }
    else {
      FUN_0002512c(param_1,PTR_DAT_0001ffb4,2);
      uVar2 = 2;
      puVar4 = PTR_s_AutoDial_0001ffc0;
    }
    FUN_0003b034(param_1,PTR_s_FXO_IDLE_STATE_0001ffb8,PTR_PTR_0001ffbc,uVar2,1,puVar4);
  }
  else {
    FUN_0001fd30(param_1);
  }
  return 0;
}


