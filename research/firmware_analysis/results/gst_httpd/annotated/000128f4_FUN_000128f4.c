/* 000128f4 FUN_000128f4 */

int FUN_000128f4(int param_1,char *param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  size_t sVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  void *__dest;
  
  sVar3 = strlen(param_2);
  iVar2 = DAT_00012a98;
  iVar8 = 0;
  __dest = (void *)(param_1 + 0x42c);
  do {
    if (param_4 == iVar8) {
      return iVar8;
    }
    if (*(int *)(param_1 + 0xc) == 0) {
      iVar6 = *(int *)(param_1 + 0x2d40);
      if (0xfff < iVar6) {
        iVar6 = 0x1000;
      }
      iVar6 = FUN_0000ea7c(*(undefined4 *)(param_1 + 8),__dest,iVar6);
      *(int *)(param_1 + 0xc) = iVar6;
      pcVar4 = DAT_00012a9c /* "net read failed!\n" */;
      if (iVar6 < 1) goto LAB_000129e4;
      *(undefined1 *)(param_1 + iVar6 + 0x42c) = 0;
      iVar7 = *(int *)(param_1 + 0x2d40);
      *(void **)(param_1 + iVar2) = __dest;
      *(int *)(param_1 + 0x2d40) = iVar7 - iVar6;
    }
    cVar1 = **(char **)(param_1 + iVar2);
    if (cVar1 == '\r') {
      if (((int)*(size_t *)(param_1 + 0xc) < (int)(sVar3 + 2)) && (*(int *)(param_1 + 0x2d40) != 0))
      {
        memcpy(__dest,*(char **)(param_1 + iVar2),*(size_t *)(param_1 + 0xc));
        iVar7 = *(int *)(param_1 + 0xc);
        iVar6 = 0x1000 - iVar7;
        if (*(int *)(param_1 + 0x2d40) <= iVar6) {
          iVar6 = *(int *)(param_1 + 0x2d40);
        }
        *(void **)(param_1 + iVar2) = __dest;
        iVar6 = FUN_0000ea7c(*(undefined4 *)(param_1 + 8),param_1 + iVar7 + 0x42c,iVar6);
        pcVar4 = DAT_00012aa0 /* "net read failed #2!\n" */;
        if (iVar6 < 1) {
LAB_000129e4:
          fputs(pcVar4,(FILE *)*DAT_00012aa4);
          return -1;
        }
        iVar6 = iVar6 + *(int *)(param_1 + 0xc);
        *(int *)(param_1 + 0xc) = iVar6;
        *(undefined1 *)(param_1 + iVar6 + 0x42c) = 0;
      }
      if ((*(char *)(*(int *)(param_1 + iVar2) + 1) == '\n') &&
         (pcVar4 = strchr((char *)(*(int *)(param_1 + iVar2) + 2),10), pcVar4 != (char *)0x0)) {
        *pcVar4 = '\0';
        pcVar5 = strstr((char *)(*(int *)(param_1 + iVar2) + 2),param_2);
        if (pcVar5 != (char *)0x0) {
          *pcVar4 = '\n';
          return iVar8;
        }
        *pcVar4 = '\n';
      }
    }
    *(int *)(param_1 + iVar2) = *(int *)(param_1 + iVar2) + 1;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
    *(char *)(param_3 + iVar8) = cVar1;
    iVar8 = iVar8 + 1;
  } while( true );
}


