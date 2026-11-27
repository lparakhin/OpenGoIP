/* 000125f4 FUN_000125f4 */

int FUN_000125f4(int param_1,char *param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  FILE *__stream;
  char *__format;
  int iVar3;
  int iVar4;
  int iVar5;
  void *__s;
  
  iVar2 = DAT_000126f0;
  iVar5 = 0;
  __s = (void *)(param_1 + 0x42c);
  do {
    if (param_3 + -1 <= iVar5) {
LAB_000126e0:
      *param_2 = '\0';
      return iVar5;
    }
    if (*(int *)(param_1 + 0xc) == 0) {
      iVar3 = *(int *)(param_1 + 0x2d40);
      if (iVar3 < 1) {
        __stream = (FILE *)*DAT_000126f4;
        __format = DAT_000126f8 /* "_httpd_net_read() error: contentRemain=%d\n" */;
      }
      else {
        memset(__s,0,DAT_000126fc);
        iVar3 = *(int *)(param_1 + 0x2d40);
        if (0xfff < iVar3) {
          iVar3 = 0x1000;
        }
        iVar3 = FUN_0000ea7c(*(undefined4 *)(param_1 + 8),__s,iVar3);
        *(int *)(param_1 + 0xc) = iVar3;
        if (0 < iVar3) {
          *(undefined1 *)(param_1 + iVar3 + 0x42c) = 0;
          iVar4 = *(int *)(param_1 + 0x2d40);
          *(void **)(param_1 + iVar2) = __s;
          *(int *)(param_1 + 0x2d40) = iVar4 - iVar3;
          goto LAB_000126a4;
        }
        __stream = (FILE *)*DAT_000126f4;
        __format = DAT_00012700 /* "_httpd_net_read() error: %d\n" */;
      }
      fprintf(__stream,__format,iVar3,DAT_000126f4,param_4);
      goto LAB_000126e0;
    }
LAB_000126a4:
    cVar1 = **(char **)(param_1 + iVar2);
    *(char **)(param_1 + iVar2) = *(char **)(param_1 + iVar2) + 1;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
    if (cVar1 == '\n') {
      *param_2 = '\0';
      goto LAB_000126e0;
    }
    if (cVar1 != '\r') {
      *param_2 = cVar1;
      iVar5 = iVar5 + 1;
      param_2 = param_2 + 1;
    }
  } while( true );
}


