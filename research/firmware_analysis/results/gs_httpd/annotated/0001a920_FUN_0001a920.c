/* 0001a920 FUN_0001a920 */

int FUN_0001a920(int param_1,char *param_2,byte *param_3,int param_4)

{
  byte bVar1;
  size_t sVar2;
  FILE *pFVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  void *__dest;
  int iVar8;
  byte *local_34;
  
  iVar8 = 0;
  sVar2 = strlen(param_2);
  local_34 = param_3;
  if (param_4 != 0) {
    do {
      if (*(int *)(param_1 + 0xc) == 0) {
        iVar7 = param_1 + 0x42c;
        iVar6 = *(int *)(param_1 + 0x2d40);
        if (0xfff < iVar6) {
          iVar6 = 0x1000;
        }
        iVar6 = _httpd_net_read(*(undefined4 *)(param_1 + 8),iVar7,iVar6);
        *(int *)(param_1 + 0xc) = iVar6;
        if (iVar6 < 1) {
          pFVar3 = (FILE *)_reent_stderr();
          pcVar4 = DAT_0001aab0 /* net read failed!\n */;
          goto LAB_0001aa40;
        }
        *(undefined1 *)(iVar7 + iVar6) = 0;
        *(int *)(param_1 + DAT_0001aab4) = iVar7;
        *(int *)(param_1 + 0x2d40) = *(int *)(param_1 + 0x2d40) - *(int *)(param_1 + 0xc);
      }
      iVar6 = DAT_0001aab4;
      bVar1 = **(byte **)(param_1 + DAT_0001aab4);
      if (bVar1 == 0xd) {
        if (((int)*(size_t *)(param_1 + 0xc) < (int)(sVar2 + 2)) &&
           (*(int *)(param_1 + 0x2d40) != 0)) {
          __dest = (void *)(param_1 + 0x42c);
          memcpy(__dest,*(byte **)(param_1 + DAT_0001aab4),*(size_t *)(param_1 + 0xc));
          *(void **)(param_1 + iVar6) = __dest;
          iVar7 = 0x1000 - *(int *)(param_1 + 0xc);
          iVar6 = *(int *)(param_1 + 0x2d40);
          if (iVar7 < *(int *)(param_1 + 0x2d40)) {
            iVar6 = iVar7;
          }
          iVar6 = _httpd_net_read(*(undefined4 *)(param_1 + 8),
                                  param_1 + *(int *)(param_1 + 0xc) + 0x42c,iVar6);
          if (iVar6 < 1) {
            pFVar3 = (FILE *)_reent_stderr();
            pcVar4 = DAT_0001aab8 /* net read failed #2!\n */;
LAB_0001aa40:
            fprintf(pFVar3,pcVar4);
            return -1;
          }
          iVar6 = *(int *)(param_1 + 0xc) + iVar6;
          *(int *)(param_1 + 0xc) = iVar6;
          *(undefined1 *)((int)__dest + iVar6) = 0;
        }
        iVar6 = DAT_0001aab4;
        if ((*(char *)(*(int *)(param_1 + DAT_0001aab4) + 1) == '\n') &&
           (pcVar4 = strchr((char *)(*(int *)(param_1 + DAT_0001aab4) + 2),10),
           pcVar4 != (char *)0x0)) {
          *pcVar4 = '\0';
          pcVar5 = strstr((char *)(*(int *)(param_1 + iVar6) + 2),param_2);
          if (pcVar5 != (char *)0x0) {
            *pcVar4 = '\n';
            return iVar8;
          }
          *pcVar4 = '\n';
        }
      }
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
      *(int *)(param_1 + DAT_0001ab0c) = *(int *)(param_1 + DAT_0001ab0c) + 1;
      *local_34 = bVar1;
      iVar8 = iVar8 + 1;
      pFVar3 = (FILE *)_reent_stderr();
      fprintf(pFVar3,DAT_0001ab10,(uint)bVar1);
      param_4 = param_4 + -1;
      local_34 = local_34 + 1;
    } while (param_4 != 0);
  }
  return iVar8;
}


