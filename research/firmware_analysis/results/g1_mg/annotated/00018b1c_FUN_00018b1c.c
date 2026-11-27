/* 00018b1c FUN_00018b1c */

int FUN_00018b1c(int param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  FILE *__stream;
  size_t sVar3;
  undefined4 *puVar4;
  int iVar5;
  char *pcVar6;
  byte bVar7;
  char *pcVar8;
  byte *pbVar9;
  byte *pbVar10;
  int iVar11;
  
  puVar1 = DAT_00018d3c;
  iVar11 = 1;
  if (1 < param_1) {
    do {
      pcVar8 = *(char **)(param_2 + iVar11 * 4);
      if (*pcVar8 == '-') {
        bVar7 = pcVar8[1];
        if (bVar7 == 0x2d) {
          pcVar8 = pcVar8 + 2;
          if (*pcVar8 == '\0') {
            iVar11 = iVar11 + 1;
            if (iVar11 < param_1) {
              bVar7 = 0;
              goto LAB_00018b50;
            }
          }
          else {
            pcVar6 = strchr(pcVar8,0x3d);
            if (pcVar6 == (char *)0x0) {
              sVar3 = strlen(pcVar8);
            }
            else {
              sVar3 = (int)pcVar6 - (int)pcVar8;
            }
            puVar4 = (undefined4 *)FUN_000184b8(param_3,pcVar8,sVar3);
            if (puVar4 == (undefined4 *)0x0) {
              return iVar11;
            }
            if ((puVar4[3] & 0xffffff7f) == 0) {
              if (pcVar6 != (char *)0x0) {
                fprintf((FILE *)*puVar1,DAT_00018d50 /* "Warning: option \"--%s\" should not have an argument\n" */,*puVar4);
              }
              pcVar6 = (char *)0x0;
            }
            else if (pcVar6 == (char *)0x0) {
              iVar11 = iVar11 + 1;
              if (iVar11 == param_1) {
                pcVar6 = *(char **)(param_2 + iVar11 * 4);
LAB_00018cfc:
                __stream = (FILE *)*puVar1;
                pcVar8 = DAT_00018d4c /* "option \"%s\" require an argument\n" */;
LAB_00018c28:
                fprintf(__stream,pcVar8,pcVar6);
                return -1;
              }
              pcVar6 = *(char **)(param_2 + iVar11 * 4);
              if ((*pcVar6 == '-') && (pcVar6[1] != '\0')) goto LAB_00018cfc;
            }
            else {
              pcVar6 = pcVar6 + 1;
            }
            iVar2 = FUN_00018924(puVar4,pcVar6);
            if (iVar2 < 0) {
              return -1;
            }
          }
        }
        else {
          pbVar9 = (byte *)(pcVar8 + 1);
          if (bVar7 == 0) goto LAB_00018b50;
          do {
            iVar2 = FUN_00018544(param_3,bVar7);
            iVar5 = iVar11 + 1;
            pbVar10 = pbVar9 + 1;
            if (iVar2 == 0) {
              return iVar11;
            }
            if ((*(uint *)(iVar2 + 0xc) & 0xffffff7f) == 0) {
              iVar2 = FUN_00018924(iVar2,DAT_00018d44);
              if (iVar2 < 0) {
                return -1;
              }
            }
            else {
              if ((*pbVar10 != 0) || (param_1 <= iVar5)) {
                __stream = (FILE *)*puVar1;
                pcVar6 = (char *)(uint)*pbVar9;
                pcVar8 = DAT_00018d48 /* "option \"-%c\" require an argument\n" */;
                goto LAB_00018c28;
              }
              FUN_00018924(iVar2,*(undefined4 *)(param_2 + iVar5 * 4));
              iVar11 = iVar5;
            }
            bVar7 = *pbVar10;
            pbVar9 = pbVar10;
          } while (bVar7 != 0);
        }
      }
      else {
        bVar7 = 0;
LAB_00018b50:
        iVar2 = FUN_000184b8(param_3,bVar7,bVar7);
        if (*(int *)(iVar2 + 0xc) == 0) {
          fwrite(DAT_00018d40 /* "Warning: no argument needed!\n" */,1,0x1d,(FILE *)*puVar1);
        }
        FUN_00018924(iVar2,*(undefined4 *)(param_2 + iVar11 * 4));
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 < param_1);
  }
  return 0;
}


