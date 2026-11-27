/* 0000b3d8 FUN_0000b3d8 */

undefined4 FUN_0000b3d8(uint param_1,uint *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  char acStack_50 [64];
  
  if (((*param_2 & 2) == 0) || (*(char **)(param_1 + 0x54) == (char *)0x0)) {
    iVar2 = -1;
  }
  else {
    snprintf(acStack_50,0x40,*(char **)(param_1 + 0x54),*(undefined4 *)(param_1 + 0x58));
    iVar2 = open(acStack_50,DAT_0000b480,0x1a4);
    if (iVar2 < 0) {
      return 0xffffffff;
    }
  }
  puVar1 = (undefined4 *)malloc(0x20);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  param_2[1] = param_1;
  puVar1[7] = iVar2;
  param_2[2] = (uint)puVar1;
  return 0;
}


