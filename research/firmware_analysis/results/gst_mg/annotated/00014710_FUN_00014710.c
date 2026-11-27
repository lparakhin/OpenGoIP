/* 00014710 FUN_00014710 */

undefined4 FUN_00014710(int *param_1,int param_2,undefined4 param_3)

{
  size_t __size;
  ushort uVar1;
  char *pcVar2;
  int iVar3;
  undefined4 *__s;
  byte *pbVar4;
  int iVar5;
  void *__s_00;
  int iVar6;
  int *piVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  stat sStack_98;
  char acStack_3c [16];
  uint local_2c [2];
  
  iVar3 = ioctl(param_2,DAT_00014b00,local_2c);
  if (iVar3 < 0) {
    local_2c[0] = 0;
  }
  else if ((local_2c[0] & 1) != 0) {
    *(uint *)(param_1[6] + 0xc) = *(uint *)(param_1[6] + 0xc) | 0x40000000;
  }
  iVar3 = ioctl(param_2,DAT_00014b04,acStack_3c);
  if (iVar3 < 0) {
    iVar3 = fstat(param_2,&sStack_98);
    if (iVar3 < 0) {
      return 0xffffffff;
    }
    if ((sStack_98.st_mode & 0xf000) != 0x2000) {
      return 0xffffffff;
    }
    sprintf(acStack_3c,DAT_00014b38,
            sStack_98.st_rdev._4_4_ & 0xfffff000 | (uint)((int)sStack_98.st_rdev << 0xc) >> 0x14);
  }
  iVar3 = strcmp(acStack_3c,DAT_00014b08 /* "140" */);
  if ((iVar3 == 0) || (iVar3 = strcmp(acStack_3c,DAT_00014b0c /* "101BQC" */), iVar3 == 0)) {
    iVar6 = 1;
    iVar3 = DAT_00014b14;
    iVar13 = DAT_00014b10;
  }
  else {
    iVar3 = strcmp(acStack_3c,DAT_00014b34 /* "101CQC" */);
    if (iVar3 == 0) {
      iVar6 = 5;
      iVar3 = DAT_00014b14;
      iVar13 = DAT_00014b10;
    }
    else {
      iVar6 = 0;
      iVar3 = iVar6;
      iVar13 = iVar6;
    }
  }
  iVar12 = DAT_00014b18;
  if (((*(uint *)(param_1[6] + 0xc) & 0x40000000) == 0) && (iVar12 = iVar3, iVar3 == 0)) {
    return 0xffffffff;
  }
  param_1[7] = iVar13;
  *param_1 = iVar12;
  param_1[2] = iVar6;
  param_1[4] = 0x20;
  if (param_1[5] == 0) {
    __s_00 = malloc(0x80);
    param_1[5] = (int)__s_00;
    memset(__s_00,0,0x80);
  }
  piVar7 = (int *)param_1[7];
  if (*piVar7 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = 0;
    do {
      piVar7 = piVar7 + 9;
      iVar3 = iVar3 + 1;
    } while (*piVar7 != 0);
  }
  __size = (iVar3 + 4) * 4;
  __s = (undefined4 *)malloc(__size);
  memset(__s,0,__size);
  __s[1] = DAT_00014b1c /* "vpdsp" */;
  *__s = DAT_00014b20 /* "audio" */;
  memset(&sStack_98,0,0x40);
  snprintf((char *)&sStack_98,0x40,DAT_00014b24 /* "codec-preference%d" */,param_3);
  pbVar4 = (byte *)FUN_000258d4(&sStack_98,0);
  pcVar2 = DAT_00014b2c;
  piVar7 = DAT_00014b28;
  if ((pbVar4 == (byte *)0x0) &&
     (pbVar4 = (byte *)FUN_000258d4(DAT_00014b3c /* "codec-preference" */,0), pcVar2 = DAT_00014b2c, piVar7 = DAT_00014b28,
     pbVar4 == (byte *)0x0)) {
    puVar11 = __s + 2;
    iVar6 = 0;
    for (iVar13 = 0; iVar13 < iVar3; iVar13 = iVar13 + 1) {
      puVar9 = (undefined4 *)(param_1[7] + iVar6);
      iVar6 = iVar6 + 0x24;
      puVar11 = puVar11 + 1;
      *puVar11 = *puVar9;
    }
    __s[2] = iVar3;
  }
  else {
LAB_00014898:
    while( true ) {
      uVar8 = (uint)*pbVar4;
      iVar13 = *piVar7;
      uVar1 = *(ushort *)(iVar13 + uVar8 * 2);
      while ((uVar1 & 0x20) != 0) {
        pbVar4 = pbVar4 + 1;
        uVar8 = (uint)*pbVar4;
        uVar1 = *(ushort *)(iVar13 + uVar8 * 2);
      }
      iVar6 = 0;
      while (((((uVar1 & 0x800) != 0 || (uVar8 == 0x5f)) || (uVar8 == 0x2d)) || (uVar8 == 0x21))) {
        pcVar2[iVar6] = (char)uVar8;
        pbVar4 = pbVar4 + 1;
        uVar8 = (uint)*pbVar4;
        iVar6 = iVar6 + 1;
        uVar1 = *(ushort *)(iVar13 + uVar8 * 2);
      }
      if (iVar6 == 0) break;
      *(undefined1 *)(DAT_00014b30 + iVar6 + 4) = 0;
      uVar8 = (uint)*pbVar4;
      uVar1 = *(ushort *)(iVar13 + uVar8 * 2);
      while ((uVar1 & 0x20) != 0) {
        pbVar4 = pbVar4 + 1;
        uVar8 = (uint)*pbVar4;
        uVar1 = *(ushort *)(iVar13 + uVar8 * 2);
      }
      if (uVar8 == 0x2c || uVar8 == 0x3a) {
        pbVar4 = pbVar4 + 1;
      }
      if (iVar3 != 0) {
        iVar6 = 0;
        iVar12 = param_1[7];
        iVar13 = 0;
        do {
          puVar11 = *(undefined4 **)(iVar12 + iVar6);
          iVar5 = strcmp((char *)*puVar11,DAT_00014b2c);
          iVar13 = iVar13 + 1;
          if (iVar5 == 0) {
            puVar9 = (undefined4 *)__s[3];
            if (puVar9 == (undefined4 *)0x0) goto LAB_000149dc;
            puVar10 = __s + 3;
            goto LAB_000149bc;
          }
          iVar6 = iVar6 + 0x24;
        } while (iVar13 < iVar3);
      }
    }
  }
  param_1[1] = (int)__s;
  return 0;
  while( true ) {
    puVar10 = puVar10 + 1;
    puVar9 = (undefined4 *)*puVar10;
    if (puVar9 == (undefined4 *)0x0) break;
LAB_000149bc:
    iVar13 = strcmp((char *)*puVar9,DAT_00014b2c);
    if (iVar13 == 0) goto LAB_00014898;
  }
LAB_000149dc:
  iVar13 = __s[2];
  __s[iVar13 + 3] = puVar11;
  __s[2] = iVar13 + 1;
  goto LAB_00014898;
}


