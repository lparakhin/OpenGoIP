/* 0000be80 FUN_0000be80 */

undefined4 * FUN_0000be80(void)

{
  ushort uVar1;
  bool bVar2;
  int *piVar3;
  undefined4 *__s;
  undefined4 *__s_00;
  byte *pbVar4;
  int iVar5;
  char *pcVar6;
  size_t __n;
  char *pcVar7;
  void *__s_01;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  char *__s_02;
  undefined4 uVar11;
  uint uVar12;
  undefined4 *puVar13;
  uint uVar14;
  undefined4 uVar15;
  uint uVar16;
  int iVar17;
  undefined4 *puVar18;
  int *piVar19;
  
  __s = (undefined4 *)malloc(0x2c);
  if (__s != (undefined4 *)0x0) {
    memset(__s,0,0x2c);
    *__s = DAT_0000c130;
    __s[2] = 0x10;
    if (__s[3] == 0) {
      __s_01 = malloc(0x40);
      __s[3] = __s_01;
      memset(__s_01,0,0x40);
    }
    __s_00 = (undefined4 *)malloc(0x24);
    memset(__s_00,0,0x24);
    pcVar6 = DAT_0000c138 /* "AUDIO_CODEC_PREFERENCE" */;
    __s_00[1] = DAT_0000c134 /* "dummy" */;
    *__s_00 = DAT_0000c13c /* "audio" */;
    pbVar4 = (byte *)getenv(pcVar6);
    iVar5 = DAT_0000c144;
    piVar3 = DAT_0000c140;
    if (pbVar4 != (byte *)0x0) {
      piVar19 = __s_00 + 2;
      uVar16 = 0;
LAB_0000bf08:
      iVar17 = *piVar3;
LAB_0000bf0c:
      uVar12 = (uint)*pbVar4;
      uVar1 = *(ushort *)(iVar17 + uVar12 * 2);
      while ((uVar1 & 0x20) != 0) {
        pbVar4 = pbVar4 + 1;
        uVar12 = (uint)*pbVar4;
        uVar1 = *(ushort *)(iVar17 + uVar12 * 2);
      }
      iVar9 = 0;
      while (((((uVar1 & 0x800) != 0 || (uVar12 == 0x5f)) || (uVar12 == 0x2d)) || (uVar12 == 0x21)))
      {
        *(char *)(iVar5 + iVar9) = (char)uVar12;
        pbVar4 = pbVar4 + 1;
        uVar12 = (uint)*pbVar4;
        iVar9 = iVar9 + 1;
        uVar1 = *(ushort *)(iVar17 + uVar12 * 2);
      }
      if (iVar9 != 0) goto code_r0x0000bf88;
      if (uVar16 < 5) {
        uVar12 = 0;
        puVar18 = DAT_0000c14c;
        do {
          iVar5 = FUN_0000b728(__s_00 + 3,*(undefined4 *)*puVar18);
          if (iVar5 == 0) {
            pcVar6 = getenv(DAT_0000c138 /* "AUDIO_CODEC_PREFERENCE" */);
            puVar13 = (undefined4 *)*puVar18;
            __s_02 = (char *)*puVar13;
            __n = strlen(__s_02);
            bVar2 = false;
            while( true ) {
              pcVar7 = strchr(pcVar6,0x21);
              pcVar6 = pcVar7 + 1;
              if (pcVar7 == (char *)0x0) break;
              iVar5 = strncmp(pcVar6,__s_02,__n);
              if (((iVar5 == 0) &&
                  (uVar14 = (uint)(byte)pcVar6[__n],
                  (*(ushort *)(*piVar3 + uVar14 * 2) & 0x800) == 0)) &&
                 ((uVar14 != 0x5f && (uVar14 != 0x2d)))) {
                bVar2 = true;
              }
            }
            if (!bVar2) {
              __s_00[uVar16 + 3] = puVar13;
              uVar16 = uVar16 + 1;
            }
          }
          uVar12 = uVar12 + 1;
          uVar14 = uVar16;
          if (uVar16 < 5) {
            uVar14 = uVar12;
          }
          puVar18 = puVar18 + 1;
        } while (uVar14 < 5);
      }
      __s_00[2] = uVar16;
      goto LAB_0000c03c;
    }
    uVar8 = DAT_0000c14c[1];
    uVar10 = DAT_0000c14c[2];
    uVar11 = DAT_0000c14c[3];
    uVar15 = DAT_0000c14c[4];
    __s_00[3] = *DAT_0000c14c;
    __s_00[7] = uVar15;
    __s_00[4] = uVar8;
    __s_00[5] = uVar10;
    __s_00[6] = uVar11;
    __s_00[2] = 5;
LAB_0000c03c:
    __s[1] = __s_00;
  }
  return __s;
code_r0x0000bf88:
  *(undefined1 *)(DAT_0000c148 + iVar9 + 4) = 0;
  uVar12 = (uint)*pbVar4;
  uVar1 = *(ushort *)(iVar17 + uVar12 * 2);
  while ((uVar1 & 0x20) != 0) {
    pbVar4 = pbVar4 + 1;
    uVar12 = (uint)*pbVar4;
    uVar1 = *(ushort *)(iVar17 + uVar12 * 2);
  }
  if (uVar12 == 0x2c || uVar12 == 0x3a) {
    pbVar4 = pbVar4 + 1;
  }
  iVar9 = FUN_0000b728(DAT_0000c14c,DAT_0000c144);
  if (iVar9 != 0) goto code_r0x0000bfe4;
  goto LAB_0000bf0c;
code_r0x0000bfe4:
  piVar19 = piVar19 + 1;
  *piVar19 = iVar9;
  uVar16 = uVar16 + 1;
  goto LAB_0000bf08;
}


