/* 00016254 FUN_00016254 */

int FUN_00016254(int param_1,int param_2,undefined4 param_3)

{
  char *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  FILE *pFVar4;
  size_t sVar5;
  uint uVar6;
  byte bVar7;
  char *pcVar8;
  byte *pbVar9;
  int iVar11;
  byte *pbVar10;
  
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
              goto LAB_00016398;
            }
          }
          else {
            pcVar1 = strchr(pcVar8,0x3d);
            if (pcVar1 == (char *)0x0) {
              sVar5 = strlen(pcVar8);
            }
            else {
              sVar5 = (int)pcVar1 - (int)pcVar8;
            }
            puVar2 = (undefined4 *)FUN_00015c24(param_3,pcVar8,sVar5);
            if (puVar2 == (undefined4 *)0x0) {
              return iVar11;
            }
            if ((puVar2[3] & 0xffffff7f) == 0) {
              if (pcVar1 != (char *)0x0) {
                pFVar4 = (FILE *)_reent_stderr();
                fprintf(pFVar4,DAT_000164a0 /* Warning: option "--%s" should not have an argument\n */,*puVar2);
              }
              pcVar1 = (char *)0x0;
            }
            else if (pcVar1 == (char *)0x0) {
              iVar11 = iVar11 + 1;
              if ((iVar11 == param_1) ||
                 ((pcVar1 = *(char **)(param_2 + iVar11 * 4), *pcVar1 == '-' && (pcVar1[1] != '\0'))
                 )) {
                pFVar4 = (FILE *)_reent_stderr();
                uVar6 = *(uint *)(param_2 + iVar11 * 4);
                pcVar8 = DAT_0001649c /* option "%s" require an argument\n */;
LAB_00016340:
                fprintf(pFVar4,pcVar8,uVar6);
                return -1;
              }
            }
            else {
              pcVar1 = pcVar1 + 1;
            }
            iVar3 = FUN_00016068(puVar2,pcVar1);
            if (iVar3 < 0) {
              return -1;
            }
          }
        }
        else {
          pbVar10 = (byte *)(pcVar8 + 1);
          if (bVar7 == 0) {
LAB_00016398:
            iVar3 = FUN_00015c24(param_3,bVar7,bVar7);
            if (*(int *)(iVar3 + 0xc) == 0) {
              pFVar4 = (FILE *)_reent_stderr();
              fprintf(pFVar4,DAT_000164a4 /* Warning: no argument needed!\n */);
            }
            FUN_00016068(iVar3,*(undefined4 *)(param_2 + iVar11 * 4));
          }
          else {
            do {
              pbVar9 = pbVar10 + 1;
              iVar3 = FUN_00015cb4(param_3,*pbVar10);
              if (iVar3 == 0) {
                return iVar11;
              }
              if ((*(uint *)(iVar3 + 0xc) & 0xffffff7f) == 0) {
                iVar3 = FUN_00016068(iVar3,DAT_000164ac);
                if (iVar3 < 0) {
                  return -1;
                }
              }
              else {
                if ((*pbVar9 != 0) || (iVar11 = iVar11 + 1, param_1 <= iVar11)) {
                  pFVar4 = (FILE *)_reent_stderr();
                  uVar6 = (uint)*pbVar10;
                  pcVar8 = DAT_000164a8 /* option "-%c" require an argument\n */;
                  goto LAB_00016340;
                }
                FUN_00016068(iVar3,*(undefined4 *)(param_2 + iVar11 * 4));
              }
              pbVar10 = pbVar9;
            } while (*pbVar9 != 0);
          }
        }
      }
      else {
        iVar3 = FUN_00015c24(param_3,0,0);
        if (*(int *)(iVar3 + 0xc) == 0) {
          pFVar4 = (FILE *)_reent_stderr();
          fprintf(pFVar4,DAT_000164a4 /* Warning: no argument needed!\n */);
        }
        FUN_00016068(iVar3,*(undefined4 *)(param_2 + iVar11 * 4));
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 < param_1);
  }
  return 0;
}


