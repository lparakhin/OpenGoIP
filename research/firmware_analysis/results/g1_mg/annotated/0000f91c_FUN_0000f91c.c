/* 0000f91c FUN_0000f91c */

undefined4 FUN_0000f91c(undefined4 *param_1,uint *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  short *psVar5;
  
  uVar4 = 0xffffffff;
  psVar5 = (short *)*DAT_0000f96c;
  if (*psVar5 != 0) {
    uVar2 = *param_2;
    if (0xf < uVar2) {
      uVar4 = *(undefined4 *)(psVar5 + 2);
      uVar1 = *(undefined4 *)(psVar5 + 4);
      uVar3 = *(undefined4 *)(psVar5 + 6);
      *param_1 = *(undefined4 *)psVar5;
      param_1[1] = uVar4;
      param_1[2] = uVar1;
      param_1[3] = uVar3;
      *param_2 = 0x10;
    }
    uVar4 = 0xffffffff;
    if (0xf < uVar2) {
      uVar4 = 0;
    }
  }
  return uVar4;
}


