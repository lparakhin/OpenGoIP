/* 00015ca8 FUN_00015ca8 */

undefined4 FUN_00015ca8(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_18;
  
  uVar2 = 0xfffffff5;
  if (*DAT_00015d7c != 0) {
    iVar1 = FUN_00015b6c(*DAT_00015d7c);
    uVar2 = 0xfffffff0;
    if (iVar1 != 0) {
      *(int *)(param_1 + 0x74) = iVar1;
      *(undefined4 *)(param_1 + 4) = param_2;
      FUN_0000fbac(*(undefined4 *)(iVar1 + 0x10));
      FUN_0001459c();
      iVar1 = FUN_0000fbac(*(undefined4 *)(*(int *)(param_1 + 0x74) + 0x10));
      iVar1 = dup(iVar1);
      *(int *)(param_1 + 8) = iVar1;
      FUN_0000fbac(*(undefined4 *)(*(int *)(param_1 + 0x74) + 0x18));
      FUN_0001459c();
      iVar1 = FUN_0000fbac(*(undefined4 *)(*(int *)(param_1 + 0x74) + 0x18));
      iVar1 = dup(iVar1);
      local_18 = 0x10;
      *(int *)(param_1 + 0xc) = iVar1;
      FUN_0000fd84(*(undefined4 *)(*(int *)(param_1 + 0x74) + 0x10),param_1 + 0x10,&local_18);
      local_18 = 0x10;
      FUN_0000fd84(*(undefined4 *)(*(int *)(param_1 + 0x74) + 0x18),param_1 + 0x20,&local_18);
      uVar2 = 0;
    }
  }
  return uVar2;
}


