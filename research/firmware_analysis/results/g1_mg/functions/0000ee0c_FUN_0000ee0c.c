/* 0000ee0c FUN_0000ee0c */

undefined4 FUN_0000ee0c(uint *param_1,uint param_2,uint param_3,int param_4)

{
  undefined1 uVar1;
  void *__s;
  undefined4 *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  
  memset(param_1,0,0x3c);
  if (param_2 < 0x3d) {
    param_1[4] = 0x3c;
  }
  else {
    param_1[4] = param_2 + (param_2 >> 1);
  }
  param_1[1] = param_3;
  *param_1 = param_2;
  iVar5 = 0;
  param_1[8] = param_1[4] << 7;
  param_1[5] = 1;
  __s = malloc(0x104);
  param_1[0xc] = (uint)__s;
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
    uVar4 = param_1[0xc];
    puVar2[4] = 0;
    *(undefined4 **)(uVar4 + iVar5 * 4) = puVar2;
    iVar5 = iVar5 + 1;
    *(char *)((int)puVar2 + 0xe) = (char)param_4;
    uVar1 = (undefined1)((uint)param_4 >> 8);
    *(undefined1 *)((int)puVar2 + 0xf) = uVar1;
  } while (iVar5 < 0x41);
  puVar2 = (undefined4 *)malloc(param_4 + 0x14U);
  param_1[9] = (uint)puVar2;
  if (puVar2 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  puVar3 = (undefined1 *)param_1[9];
  puVar2[4] = 0;
  *puVar3 = 1;
  puVar3[0xe] = (char)param_4;
  puVar3[0xf] = uVar1;
  param_1[0xe] = DAT_0000ef28;
  return 0;
}


