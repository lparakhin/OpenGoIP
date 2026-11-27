/* 0001b51c FUN_0001b51c */

undefined4 FUN_0001b51c(uint *param_1,uint param_2,uint param_3,int param_4)

{
  longlong lVar1;
  void *__s;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  
  memset(param_1,0,0x3c);
  *param_1 = param_2;
  param_1[1] = param_3;
  if (param_2 < 0x3d) {
    param_1[4] = 0x3c;
    uVar3 = 0x1e00;
  }
  else {
    param_2 = param_2 + (param_2 >> 1);
    iVar4 = param_2 * 8000;
    lVar1 = (longlong)DAT_0001b658;
    param_1[4] = param_2;
    uVar3 = ((int)(iVar4 * lVar1 >> 0x26) - (iVar4 >> 0x1f)) * 0x10;
  }
  param_1[8] = uVar3;
  param_1[5] = 1;
  __s = malloc(0x104);
  param_1[0xc] = (uint)__s;
  iVar4 = 0;
  memset(__s,0,0x104);
  do {
    puVar2 = (undefined4 *)malloc(param_4 + 0x14U);
    if (puVar2 == (undefined4 *)0x0) {
      return 0xffffffff;
    }
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    *(short *)((int)puVar2 + 0xe) = (short)param_4;
    *(undefined4 **)(param_1[0xc] + iVar4) = puVar2;
    iVar4 = iVar4 + 4;
  } while (iVar4 != 0x104);
  puVar2 = (undefined4 *)malloc(param_4 + 0x14U);
  param_1[9] = (uint)puVar2;
  if (puVar2 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  puVar2[4] = 0;
  param_1[0xe] = DAT_0001b65c;
  *(short *)((int)puVar2 + 0xe) = (short)param_4;
  *(undefined1 *)puVar2 = 1;
  return 0;
}


