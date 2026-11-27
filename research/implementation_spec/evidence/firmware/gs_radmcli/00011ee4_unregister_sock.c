/* 00011ee4 unregister_sock */

void unregister_sock(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = find_registered_sock(param_1,param_2,param_3);
  if (-1 < iVar1) {
    *(undefined4 *)(iVar1 * 8 + *DAT_00011f78) = 0xffffffff;
    iVar1 = iVar1 * 8 + *DAT_00011f78;
    *(undefined1 *)(iVar1 + 4) = 0;
    *(undefined1 *)(iVar1 + 5) = 0;
    *DAT_00011f7c = *DAT_00011f7c + 1;
  }
  return;
}


