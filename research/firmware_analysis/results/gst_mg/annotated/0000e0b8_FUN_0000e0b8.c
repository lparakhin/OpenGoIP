/* 0000e0b8 FUN_0000e0b8 */

undefined4 * FUN_0000e0b8(uint param_1)

{
  int iVar1;
  char *__file;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  char acStack_118 [256];
  
  __file = getenv(DAT_0000e200 /* "KBDEV" */);
  uVar6 = param_1;
  if (param_1 != 0) {
    uVar6 = 1;
  }
  if (__file == (char *)0x0) {
    uVar7 = uVar6 & 1;
  }
  else {
    uVar7 = 0;
  }
  if (uVar7 == 0) {
    if (__file == (char *)0x0) {
      iVar5 = dup(0);
      iVar2 = dup(1);
    }
    else {
      sprintf(acStack_118,DAT_0000e204 /* "%s%d" */,__file,param_1);
      iVar2 = open(acStack_118,2);
      iVar5 = iVar2;
      if (iVar2 < 0) {
        if (uVar6 != 0) {
          return (undefined4 *)0x0;
        }
        open(__file,2);
      }
    }
    puVar8 = (undefined4 *)malloc(0x1c);
    if (puVar8 != (undefined4 *)0x0) {
      puVar8[1] = 0;
      puVar8[2] = 0;
      puVar8[3] = 0;
      puVar8[4] = 0;
      puVar8[5] = 0;
      puVar8[6] = 0;
      *puVar8 = DAT_0000e208;
      puVar3 = (undefined4 *)malloc(0x18);
      puVar3[3] = 0;
      uVar4 = DAT_0000e20c /* "kbinput" */;
      puVar3[4] = 0;
      puVar3[5] = 0;
      iVar1 = DAT_0000e210;
      puVar3[1] = uVar4;
      *puVar3 = DAT_0000e214 /* "input" */;
      puVar8[1] = puVar3;
      puVar8[2] = iVar5;
      puVar8[3] = iVar2;
      puVar3[2] = 2;
      puVar3[3] = iVar1;
      puVar3[4] = iVar1 + 0x20;
      uVar4 = FUN_000267a0();
      puVar8[4] = uVar4;
    }
  }
  else {
    puVar8 = (undefined4 *)0x0;
  }
  return puVar8;
}


