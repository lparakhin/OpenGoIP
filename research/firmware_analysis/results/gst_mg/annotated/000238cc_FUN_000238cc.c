/* 000238cc FUN_000238cc */

undefined4 FUN_000238cc(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_14;
  
  if (*(int *)(DAT_0002399c + 0x14) == 0) {
    uVar1 = 0xfffffff5;
  }
  else {
    iVar2 = FUN_0002385c(*(int *)(DAT_0002399c + 0x14));
    if (iVar2 == 0) {
      uVar1 = 0xfffffff0;
    }
    else {
      *(int *)(iVar2 + 0x28) = param_1;
      *(undefined4 *)(param_1 + 4) = param_2;
      *(int *)(param_1 + 0x74) = iVar2;
      FUN_0001d0c8(*(undefined4 *)(iVar2 + 0x14));
      FUN_000221c8();
      iVar2 = FUN_0001d0c8(*(undefined4 *)(*(int *)(param_1 + 0x74) + 0x14));
      iVar2 = dup(iVar2);
      *(int *)(param_1 + 8) = iVar2;
      FUN_0001d0c8(*(undefined4 *)(*(int *)(param_1 + 0x74) + 0x1c));
      FUN_000221c8();
      iVar2 = FUN_0001d0c8(*(undefined4 *)(*(int *)(param_1 + 0x74) + 0x1c));
      iVar2 = dup(iVar2);
      local_14 = 0x10;
      *(int *)(param_1 + 0xc) = iVar2;
      FUN_0001d2b8(*(undefined4 *)(*(int *)(param_1 + 0x74) + 0x14),param_1 + 0x10,&local_14);
      local_14 = 0x10;
      FUN_0001d2b8(*(undefined4 *)(*(int *)(param_1 + 0x74) + 0x1c),param_1 + 0x20,&local_14);
      uVar1 = 0;
    }
  }
  return uVar1;
}


