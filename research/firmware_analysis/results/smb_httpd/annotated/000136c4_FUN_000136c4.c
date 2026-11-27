/* 000136c4 FUN_000136c4 */

int FUN_000136c4(int param_1,char *param_2,char *param_3,int param_4)

{
  char cVar1;
  size_t sVar2;
  char *pcVar3;
  char *pcVar4;
  FILE *__stream;
  int iVar5;
  undefined4 *extraout_r3;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  iVar9 = 0;
  sVar2 = strlen(param_2);
  if (param_4 != 0) {
    do {
      if (*(int *)(param_1 + 0xc) == 0) {
        iVar5 = *(int *)(param_1 + 0x2d40);
        if (0xfff < iVar5) {
          iVar5 = 0x1000;
        }
        iVar5 = FUN_0000f4c8(*(undefined4 *)(param_1 + 8),param_1 + 0x42c,iVar5);
        puVar6 = extraout_r3;
        if (iVar5 < 1) {
          puVar6 = DAT_00013890;
        }
        *(int *)(param_1 + 0xc) = iVar5;
        if (iVar5 < 1) {
          __stream = (FILE *)*puVar6;
          pcVar3 = DAT_00013894 /* "net read failed!\n" */;
          goto LAB_000137e0;
        }
        iVar7 = *(int *)(param_1 + 0x2d40);
        *(undefined1 *)(iVar5 + param_1 + 0x42c) = 0;
        *(int *)(param_1 + 0x2d40) = iVar7 - iVar5;
        *(int *)(param_1 + DAT_00013898) = param_1 + 0x42c;
      }
      iVar5 = DAT_00013898;
      cVar1 = **(char **)(param_1 + DAT_00013898);
      if (cVar1 == '\r') {
        if (((int)*(size_t *)(param_1 + 0xc) < (int)(sVar2 + 2)) &&
           (*(int *)(param_1 + 0x2d40) != 0)) {
          memcpy((void *)(param_1 + 0x42c),*(char **)(param_1 + DAT_00013898),
                 *(size_t *)(param_1 + 0xc));
          iVar8 = *(int *)(param_1 + 0xc);
          iVar7 = 0x1000 - iVar8;
          if (*(int *)(param_1 + 0x2d40) <= iVar7) {
            iVar7 = *(int *)(param_1 + 0x2d40);
          }
          *(void **)(param_1 + iVar5) = (void *)(param_1 + 0x42c);
          iVar5 = FUN_0000f4c8(*(undefined4 *)(param_1 + 8),param_1 + iVar8 + 0x42c,iVar7);
          if (iVar5 < 1) {
            __stream = (FILE *)*DAT_00013890;
            pcVar3 = DAT_0001389c /* "net read failed #2!\n" */;
LAB_000137e0:
            fputs(pcVar3,__stream);
            return -1;
          }
          iVar5 = *(int *)(param_1 + 0xc) + iVar5;
          *(undefined1 *)(iVar5 + param_1 + 0x42c) = 0;
          *(int *)(param_1 + 0xc) = iVar5;
        }
        iVar5 = DAT_00013898;
        if ((*(char *)(*(int *)(param_1 + DAT_00013898) + 1) == '\n') &&
           (pcVar3 = strchr((char *)(*(int *)(param_1 + DAT_00013898) + 2),10),
           pcVar3 != (char *)0x0)) {
          *pcVar3 = '\0';
          pcVar4 = strstr((char *)(*(int *)(param_1 + iVar5) + 2),param_2);
          if (pcVar4 != (char *)0x0) {
            *pcVar3 = '\n';
            return iVar9;
          }
          *pcVar3 = '\n';
        }
      }
      iVar5 = *(int *)(param_1 + 0xc);
      param_4 = param_4 + -1;
      *(int *)(param_1 + DAT_00013898) = *(int *)(param_1 + DAT_00013898) + 1;
      iVar9 = iVar9 + 1;
      *(int *)(param_1 + 0xc) = iVar5 + -1;
      *param_3 = cVar1;
      param_3 = param_3 + 1;
    } while (param_4 != 0);
  }
  return iVar9;
}


