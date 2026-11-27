/* 000172d0 _httpd_catFile */

void _httpd_catFile(int param_1,char *param_2,int param_3)

{
  int __fd;
  int iVar1;
  undefined1 auStack_281c [10240];
  
  __fd = open(param_2,0);
  if (-1 < __fd) {
    iVar1 = read(__fd,auStack_281c,DAT_00017348);
    while (0 < iVar1) {
      if (param_3 == 2) {
        *(int *)(param_1 + DAT_0001734c) = *(int *)(param_1 + DAT_0001734c) + iVar1;
        _httpd_net_write(*(undefined4 *)(param_1 + 8),auStack_281c,iVar1);
      }
      else {
        auStack_281c[iVar1] = 0;
        iVar1 = _httpd_sendExpandedText(param_1,auStack_281c,iVar1);
        *(int *)(param_1 + DAT_000173a4) = *(int *)(param_1 + DAT_000173a4) + iVar1;
      }
      iVar1 = read(__fd,auStack_281c,DAT_000173a8);
    }
    close(__fd);
  }
  return;
}


