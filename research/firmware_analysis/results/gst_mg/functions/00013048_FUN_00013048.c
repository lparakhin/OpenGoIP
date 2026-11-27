/* 00013048 FUN_00013048 */

undefined4 FUN_00013048(int *param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  undefined2 local_98;
  undefined1 local_96;
  char local_95;
  undefined2 local_94;
  ushort local_92;
  
  if ((param_1[3] & 0x40000000U) == 0) {
    if (((uint)param_1[2] < 0x10) || (param_1[2] != 0x10)) {
      param_3 = 0;
    }
    else {
      uVar1 = (uint)*(byte *)(param_2 + 6);
      local_95 = (char)param_1[0x10f];
      bVar3 = (*(byte *)(param_1 + 0x10a) & 0x80) == 0;
      uVar2 = (uint)*(byte *)(param_2 + 5) << 0x10 | (uint)*(byte *)(param_2 + 4) << 0x18 |
              (uint)*(byte *)(param_2 + 7) | uVar1 << 8;
      if (bVar3) {
        uVar1 = 0;
      }
      local_92 = (ushort)uVar1;
      if (!bVar3) {
        local_92 = 0x8000;
      }
      local_92 = (*(byte *)(param_1 + 0x10a) & 0x7c) << 7 |
                 (ushort)(*(byte *)((int)param_1 + 0x429) >> 3) << 5 | local_92;
      *(char *)(param_1 + 0x10f) = local_95 + '\x01';
      local_98 = 0x10;
      local_96 = 1;
      local_94 = (undefined2)(uVar2 >> 1);
      write(*param_1,&local_98,0x7e);
      param_1[0x10d] = uVar2;
    }
  }
  else {
    param_3 = 0;
  }
  return param_3;
}


