/* 0000df98 FUN_0000df98 */

uint FUN_0000df98(int param_1,undefined4 param_2,undefined1 *param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  undefined1 *local_14;
  
  iVar1 = FUN_00026994(*(undefined4 *)(param_1 + 0x10));
  if (iVar1 == 0) {
    FUN_00026854(*(undefined4 *)(param_1 + 0x10),&local_14);
    if (0x13 < param_4) {
      *param_3 = *local_14;
      if (*(ushort *)(local_14 + 0xc) <= *(ushort *)(param_3 + 0xc)) {
        *(ushort *)(param_3 + 0xc) = *(ushort *)(local_14 + 0xc);
        memcpy(*(void **)(param_3 + 0x10),*(void **)(local_14 + 0x10),
               (uint)*(ushort *)(local_14 + 0xc));
        free(local_14);
        return (uint)*(ushort *)(param_3 + 0xc);
      }
    }
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


