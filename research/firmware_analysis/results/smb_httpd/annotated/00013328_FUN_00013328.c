/* 00013328 FUN_00013328 */

uint FUN_00013328(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  FILE *__stream;
  char *__format;
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  void *__s;
  int iVar4;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    iVar4 = *(int *)(param_1 + 0x2d40);
    if (iVar4 < 1) {
      param_4 = DAT_000133f4;
    }
    __s = (void *)(param_1 + 0x42c);
    if (iVar4 < 1) {
      __stream = (FILE *)*param_4;
      __format = DAT_000133fc /* "_httpd_net_read() error: contentRemain=%d\n" */;
    }
    else {
      memset(__s,0,DAT_000133f8);
      iVar4 = *(int *)(param_1 + 0x2d40);
      if (0xfff < iVar4) {
        iVar4 = 0x1000;
      }
      iVar4 = FUN_0000f4c8(*(undefined4 *)(param_1 + 8),__s,iVar4);
      __format = DAT_00013400 /* "_httpd_net_read() error: %d\n" */;
      *(int *)(param_1 + 0xc) = iVar4;
      if (0 < iVar4) {
        iVar2 = *(int *)(param_1 + 0x2d40);
        *(void **)(param_1 + DAT_00013404) = __s;
        *(undefined1 *)(iVar4 + param_1 + 0x42c) = 0;
        *(int *)(param_1 + 0x2d40) = iVar2 - iVar4;
        goto LAB_000133d0;
      }
      __stream = (FILE *)*DAT_000133f4;
    }
    fprintf(__stream,__format,iVar4);
    uVar1 = 0xffffffff;
  }
  else {
LAB_000133d0:
    iVar4 = DAT_00013404;
    pbVar3 = *(byte **)(param_1 + DAT_00013404);
    uVar1 = (uint)*pbVar3;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
    *(byte **)(param_1 + iVar4) = pbVar3 + 1;
  }
  return uVar1;
}


