/* 00040e24 FUN_00040e24 */

undefined4 FUN_00040e24(int param_1,char *param_2)

{
  undefined4 uVar1;
  int iVar2;
  byte local_18 [8];
  
  iVar2 = 0;
  do {
    local_18[iVar2] = *(byte *)(param_1 + iVar2) >> 4 | *(byte *)(param_1 + iVar2) << 4;
    iVar2 = iVar2 + 1;
  } while (iVar2 != 7);
  if ((local_18[6] & 0xf0) == 0) {
    uVar1 = 0x2b;
  }
  else {
    uVar1 = 0x2d;
  }
  sprintf(param_2,DAT_00040eb0 /* "20%.2x-%.2x-%.2x %.2x:%.2x:%.2x %c%.2d" */,(uint)local_18[0],(uint)local_18[1],(uint)local_18[2],
          (uint)local_18[3],(uint)local_18[4],(uint)local_18[5],uVar1,local_18[6] & 0xf);
  return 0;
}


