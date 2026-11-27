/* 00026d14 FUN_00026d14 */

void FUN_00026d14(int param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = param_2[1];
  uVar1 = uVar3 >> 0x10;
  if ((*param_2 & 0x1000) == 0) {
    if (uVar1 == 0xff) goto LAB_00026df4;
    uVar4 = *(uint *)(param_1 + 0x7f8);
    if (uVar1 == uVar4 >> 0x10) {
      iVar2 = timestamp_cmp(*(uint *)(param_1 + 0x7fc) & 0xffff,uVar3 & 0xffff);
      goto LAB_00026db4;
    }
  }
  else {
    if (*DAT_00026e04 != 0) {
      return;
    }
    if (*(int *)(param_1 + 0x640) != 0) {
      return;
    }
    if (uVar1 == 0xff) {
LAB_00026df4:
      *(char *)(param_1 + 0x7fd) = (char)(uVar3 >> 8);
      *(char *)(param_1 + 0x7fc) = (char)uVar3;
      return;
    }
    uVar4 = *(uint *)(param_1 + 0x7f8);
    if (uVar1 == uVar4 >> 0x10) {
      iVar2 = timestamp_cmp(*(uint *)(param_1 + 0x7fc) & 0xffff,uVar3 & 0xffff);
LAB_00026db4:
      if (((iVar2 == 0) || ((uVar3 & 0xffff) == (uint)*(byte *)(param_1 + 0x7fe))) &&
         (uVar1 == uVar4 >> 0x10)) goto LAB_00026ddc;
    }
  }
  fxo_channel_processKey(param_1,uVar1 & 0xff);
LAB_00026ddc:
  *(char *)(param_1 + 0x7fb) = (char)(uVar3 >> 0x18);
  *(char *)(param_1 + 0x7fa) = (char)(uVar3 >> 0x10);
  *(char *)(param_1 + 0x7fe) = (char)param_2[1];
  return;
}


