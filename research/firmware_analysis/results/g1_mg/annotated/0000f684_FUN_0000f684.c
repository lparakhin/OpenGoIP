/* 0000f684 FUN_0000f684 */

undefined4 FUN_0000f684(int param_1)

{
  byte bVar1;
  uint *puVar2;
  void *__s;
  void *__s_00;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint uVar6;
  char cVar7;
  uint uVar8;
  undefined1 *puVar9;
  int iVar10;
  byte local_224 [253];
  byte abStack_127 [258];
  undefined1 local_25;
  
  __s_00 = DAT_0000f914;
  __s = DAT_0000f910;
  puVar2 = DAT_0000f90c;
  if ((int)*DAT_0000f90c < 1) {
    *DAT_0000f90c = 0x100;
    memset(__s,0,0x100);
    memset(__s_00,0,0x100);
    if (param_1 == 1) {
      memset(abStack_127 + 3,0,0x100);
      uVar8 = *puVar2;
      uVar6 = 0;
      puVar9 = &stack0xffffffdc;
      if (uVar8 != 0) {
        do {
          puVar9[-0x100] = (char)uVar6;
          uVar6 = uVar6 + 1;
          puVar9 = puVar9 + 1;
        } while (uVar6 < uVar8);
      }
      uVar6 = 0;
      if (*puVar2 != 0) {
        puVar9 = &stack0x000000db;
        iVar10 = 0;
        do {
          uVar8 = FUN_0002160c(iVar10,0x100 - uVar6);
          puVar5 = &stack0xffffffdc + uVar8;
          bVar1 = abStack_127[uVar8 + 3];
          *(char *)((int)__s + (uint)bVar1) = (char)uVar6;
          *(byte *)((int)__s_00 + uVar6) = bVar1;
          if (uVar8 == 0xff - uVar6) {
            abStack_127[uVar8 + 3] = 0xff;
          }
          else {
            for (; uVar8 < 0xff - uVar6; uVar8 = uVar8 + 1) {
              puVar5[-0x100] = puVar5[-0xff];
              puVar5 = puVar5 + 1;
            }
            puVar9[-0x100] = 0xff;
          }
          uVar6 = uVar6 + 1;
          iVar10 = iVar10 + 0xb;
          puVar9 = puVar9 + -1;
        } while (uVar6 < *puVar2);
      }
    }
    else if (param_1 == 2) {
      uVar6 = *puVar2;
      uVar8 = 0;
      if (uVar6 != 0) {
        cVar7 = (char)*puVar2;
        do {
          cVar7 = cVar7 + -1;
          *(char *)((int)__s_00 + uVar8) = cVar7;
          uVar8 = uVar8 + 1;
        } while (uVar8 < uVar6);
      }
      memcpy(DAT_0000f910,DAT_0000f914,0x100);
    }
    else {
      if (param_1 != 3) {
        return 0xffffffff;
      }
      iVar10 = 0;
      memset(local_224,0,0x100);
      uVar8 = *puVar2;
      uVar6 = 0;
      puVar9 = &stack0xffffffdc;
      if (uVar8 != 0) {
        do {
          puVar9[-0x200] = (char)uVar6;
          uVar6 = uVar6 + 1;
          puVar9 = puVar9 + 1;
        } while (uVar6 < uVar8);
      }
      uVar6 = 0;
      if (*puVar2 != 0) {
        do {
          iVar3 = rand();
          uVar8 = FUN_0002160c(iVar3,0x100 - uVar6);
          puVar9 = &stack0xffffffdc + uVar8;
          bVar1 = local_224[uVar8];
          *(char *)((int)__s + (uint)bVar1) = (char)uVar6;
          *(byte *)((int)__s_00 + uVar6) = bVar1;
          iVar3 = FUN_000216cc(iVar10,6);
          if (iVar3 == 0) {
            putchar(10);
          }
          printf(DAT_0000f918 /* " Encode[%d]= %d      " */,uVar6,(uint)*(byte *)((int)DAT_0000f914 + uVar6));
          uVar4 = -uVar6 + 0xff;
          iVar10 = iVar10 + 1;
          if (uVar8 == uVar4) {
            local_224[uVar8] = 0xff;
          }
          else {
            for (; uVar8 < uVar4; uVar8 = uVar8 + 1) {
              puVar9[-0x200] = puVar9[-0x1ff];
              puVar9 = puVar9 + 1;
            }
            abStack_127[-uVar6 + 2] = 0xff;
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < *puVar2);
      }
    }
  }
  return 0;
}


