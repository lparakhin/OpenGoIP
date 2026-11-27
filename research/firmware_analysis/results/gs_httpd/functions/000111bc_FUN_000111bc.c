/* 000111bc FUN_000111bc */

undefined4 FUN_000111bc(undefined4 param_1,char *param_2)

{
  byte bVar1;
  byte *pbVar2;
  undefined4 uVar3;
  int iVar4;
  byte *pbVar5;
  char *pcVar6;
  size_t sVar7;
  byte *pbVar8;
  uint uVar9;
  byte *__s;
  byte *__dest;
  uint uVar10;
  bool bVar11;
  byte abStack_159 [257];
  byte local_58 [44];
  
  uVar10 = 0;
  pbVar2 = (byte *)strchr(param_2,0x3a);
  pbVar8 = pbVar2;
  if (pbVar2 != (byte *)0x0) {
    pbVar8 = pbVar2 + 1;
    *pbVar2 = 0;
  }
  uVar3 = chop(param_2);
  if (pbVar8 != (byte *)0x0) {
    while( true ) {
      uVar9 = (uint)*pbVar8;
      iVar4 = isspace(uVar9);
      if (iVar4 == 0) break;
      pbVar8 = pbVar8 + 1;
    }
    pbVar2 = abStack_159 + 1;
    __dest = pbVar2;
    while (uVar9 != 0) {
      if ((uVar9 == 0x24) && (pbVar8[1] == 0x28)) {
        __s = pbVar8 + 2;
        pbVar5 = (byte *)strchr((char *)__s,0x29);
        pbVar8 = pbVar5;
        if (pbVar5 != (byte *)0x0) {
          pbVar8 = pbVar5 + 1;
          *pbVar5 = 0;
        }
        pcVar6 = (char *)FUN_00010d28(param_1,__s);
        if (pcVar6 == (char *)0x0) {
          return 0xffffffff;
        }
        sVar7 = strlen(pcVar6);
        pbVar5 = __dest + sVar7;
        if (local_58 <= pbVar5) {
          return 0xffffffff;
        }
        strcpy((char *)__dest,pcVar6);
        if (pbVar8 == (byte *)0x0) break;
      }
      else {
        bVar1 = *pbVar8;
        pbVar5 = __dest;
        if (bVar1 == 0x22) {
          if (*pbVar8 != 0 && *pbVar8 != 0x22) {
            do {
              pbVar5 = __dest + 1;
              *__dest = *pbVar8;
              pbVar8 = pbVar8 + 1;
              __dest = pbVar5;
            } while (*pbVar8 != 0 && *pbVar8 != 0x22);
          }
          if (*pbVar8 == 0x22) {
            pbVar8 = pbVar8 + 1;
          }
        }
        else if (bVar1 == 0x27) {
          if (*pbVar8 != 0 && *pbVar8 != 0x27) {
            do {
              pbVar5 = __dest + 1;
              *__dest = *pbVar8;
              pbVar8 = pbVar8 + 1;
              __dest = pbVar5;
            } while (*pbVar8 != 0 && *pbVar8 != 0x27);
          }
          if (*pbVar8 == 0x27) {
            pbVar8 = pbVar8 + 1;
          }
        }
        else if (bVar1 == 0x2c) {
          *__dest = 0;
          while ((iVar4 = isspace((uint)__dest[-1]), iVar4 != 0 && (pbVar2 < __dest))) {
            __dest = __dest + -1;
            *__dest = 0;
          }
          if (9 < uVar10) {
            return 0xffffffff;
          }
          *(byte **)(local_58 + uVar10 * 4) = pbVar2;
          uVar10 = uVar10 + 1;
          do {
            pbVar8 = pbVar8 + 1;
            iVar4 = isspace((uint)*pbVar8);
          } while (iVar4 != 0);
          pbVar2 = __dest + 1;
          pbVar5 = pbVar2;
        }
        else {
          pbVar5 = __dest + 1;
          *__dest = bVar1;
          pbVar8 = pbVar8 + 1;
        }
      }
      __dest = pbVar5;
      uVar9 = (uint)*pbVar8;
    }
    *__dest = 0;
    pcVar6 = (char *)chop(pbVar2);
    bVar11 = uVar10 == 0;
    if ((int)uVar10 < 1) {
      bVar11 = *pcVar6 == '\0';
    }
    if (!bVar11) {
      if (9 < uVar10) {
        return 0xffffffff;
      }
      *(char **)(local_58 + uVar10 * 4) = pcVar6;
      uVar10 = uVar10 + 1;
    }
  }
  pbVar8 = local_58 + uVar10 * 4;
  pbVar8[0] = 0;
  pbVar8[1] = 0;
  pbVar8[2] = 0;
  pbVar8[3] = 0;
  uVar3 = FUN_00010548(param_1,uVar3);
  return uVar3;
}


