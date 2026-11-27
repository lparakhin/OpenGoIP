/* 00009e38 FUN_00009e38 */

undefined4 FUN_00009e38(undefined4 *param_1,undefined4 param_2)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  size_t __n;
  char *pcVar6;
  undefined4 uVar7;
  void *__s;
  byte *pbVar8;
  int iVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  char *__s_00;
  int iVar13;
  undefined1 auStack_40 [28];
  
  *param_1 = DAT_0000a140;
  if (param_1[10] == 0) {
    iVar3 = param_1[9];
    __s = malloc(iVar3 << 2);
    param_1[10] = __s;
    memset(__s,0,iVar3 << 2);
  }
  puVar11 = param_1 + 3;
  iVar3 = FUN_000260a8(puVar11);
  puVar4 = (undefined4 *)malloc((iVar3 + 4) * 4);
  uVar7 = DAT_0000a148 /* "codec-preference" */;
  *puVar4 = DAT_0000a144 /* "audio" */;
  puVar4[1] = param_2;
  pbVar5 = (byte *)FUN_000258d4(uVar7,0);
  if (pbVar5 == (byte *)0x0) {
    uVar7 = FUN_000260a8(puVar11);
    puVar12 = puVar4 + 2;
    *puVar12 = uVar7;
    iVar13 = FUN_00026778(puVar11);
    iVar3 = 0;
    while (iVar13 != 0) {
      iVar9 = FUN_00026794();
      puVar12 = puVar12 + 1;
      *puVar12 = *(undefined4 *)(iVar9 + 8);
      iVar13 = FUN_00026788(iVar13);
      iVar3 = iVar3 + 1;
    }
    puVar4[iVar3 + 3] = 0;
  }
  else {
    FUN_00025f7c(auStack_40);
    iVar3 = DAT_0000a150;
    piVar2 = DAT_0000a14c;
    while( true ) {
      uVar10 = (uint)*pbVar5;
      iVar13 = *piVar2;
      uVar1 = *(ushort *)(iVar13 + uVar10 * 2);
      pbVar8 = pbVar5;
      while ((uVar1 & 0x20) != 0) {
        pbVar8 = pbVar8 + 1;
        uVar10 = (uint)*pbVar8;
        uVar1 = *(ushort *)(iVar13 + uVar10 * 2);
      }
      iVar9 = 0;
      while ((((uVar1 & 0x800) != 0 || (uVar10 == 0x5f)) || (uVar10 == 0x2d))) {
        *(char *)(iVar3 + iVar9) = (char)uVar10;
        pbVar8 = pbVar8 + 1;
        uVar10 = (uint)*pbVar8;
        iVar9 = iVar9 + 1;
        uVar1 = *(ushort *)(iVar13 + uVar10 * 2);
      }
      if (iVar9 == 0) break;
      *(undefined1 *)(iVar3 + iVar9) = 0;
      uVar10 = (uint)*pbVar8;
      uVar1 = *(ushort *)(iVar13 + uVar10 * 2);
      pbVar5 = pbVar8;
      while ((uVar1 & 0x20) != 0) {
        pbVar5 = pbVar5 + 1;
        uVar10 = (uint)*pbVar5;
        uVar1 = *(ushort *)(iVar13 + uVar10 * 2);
      }
      if (uVar10 == 0x2c || uVar10 == 0x3a) {
        pbVar5 = pbVar5 + 1;
      }
      iVar13 = FUN_000098e4(puVar11,DAT_0000a150);
      if (iVar13 != 0) {
        FUN_000262b4(auStack_40);
      }
    }
    for (iVar3 = FUN_00026778(puVar11); iVar3 != 0; iVar3 = FUN_00026788(iVar3)) {
      iVar13 = FUN_00026794(iVar3);
      iVar9 = FUN_000098e4(auStack_40,*(undefined4 *)(iVar13 + 4));
      if (iVar9 == 0) {
        __s_00 = *(char **)(iVar13 + 4);
        __n = strlen(__s_00);
        pbVar8 = pbVar5;
        do {
          pcVar6 = strchr((char *)pbVar8,0x21);
          pbVar8 = (byte *)(pcVar6 + 1);
          if (pcVar6 == (char *)0x0) {
            FUN_000262b4(auStack_40,iVar13);
            break;
          }
          iVar9 = strncmp((char *)pbVar8,__s_00,__n);
        } while (((iVar9 != 0) ||
                 (uVar10 = (uint)pbVar8[__n], (*(ushort *)(*piVar2 + uVar10 * 2) & 0x800) != 0)) ||
                ((uVar10 == 0x5f || (uVar10 == 0x2d))));
      }
    }
    uVar7 = FUN_000260a8(auStack_40);
    puVar4[2] = uVar7;
    iVar3 = FUN_00026778(auStack_40);
    if (iVar3 == 0) {
      iVar13 = 0;
    }
    else {
      puVar11 = puVar4 + 2;
      iVar13 = 0;
      do {
        iVar9 = FUN_00026794(iVar3);
        puVar11 = puVar11 + 1;
        *puVar11 = *(undefined4 *)(iVar9 + 8);
        iVar3 = FUN_00026788(iVar3);
        iVar13 = iVar13 + 1;
      } while (iVar3 != 0);
    }
    puVar4[iVar13 + 3] = 0;
    FUN_00025fa8(auStack_40);
  }
  param_1[1] = puVar4;
  return 0;
}


