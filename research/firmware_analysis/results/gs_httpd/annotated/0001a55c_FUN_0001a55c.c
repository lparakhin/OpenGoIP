/* 0001a55c FUN_0001a55c */

uint FUN_0001a55c(int param_1)

{
  byte bVar1;
  FILE *__stream;
  char *__format;
  undefined4 uVar2;
  int iVar3;
  byte *pbVar4;
  void *__s;
  
  if (*(int *)(param_1 + 0xc) != 0) {
LAB_0001a610:
    iVar3 = DAT_0001a63c;
    pbVar4 = *(byte **)(param_1 + DAT_0001a63c);
    bVar1 = *pbVar4;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
    *(byte **)(param_1 + iVar3) = pbVar4 + 1;
    return (uint)bVar1;
  }
  if (*(int *)(param_1 + 0x2d40) < 1) {
    __stream = (FILE *)_reent_stderr();
    uVar2 = *(undefined4 *)(param_1 + 0x2d40);
    __format = DAT_0001a630 /* _httpd_net_read() error: contentRemain=%d\n */;
  }
  else {
    __s = (void *)(param_1 + 0x42c);
    memset(__s,0,DAT_0001a634);
    iVar3 = *(int *)(param_1 + 0x2d40);
    if (0xfff < iVar3) {
      iVar3 = 0x1000;
    }
    iVar3 = _httpd_net_read(*(undefined4 *)(param_1 + 8),__s,iVar3);
    *(int *)(param_1 + 0xc) = iVar3;
    if (0 < iVar3) {
      *(undefined1 *)(param_1 + 0x42c + iVar3) = 0;
      *(void **)(param_1 + DAT_0001a63c) = __s;
      *(int *)(param_1 + 0x2d40) = *(int *)(param_1 + 0x2d40) - *(int *)(param_1 + 0xc);
      goto LAB_0001a610;
    }
    __stream = (FILE *)_reent_stderr();
    uVar2 = *(undefined4 *)(param_1 + 0xc);
    __format = DAT_0001a638 /* _httpd_net_read() error: %d\n */;
  }
  fprintf(__stream,__format,uVar2);
  return 0xffffffff;
}


