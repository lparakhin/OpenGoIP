/* 000165d0 _httpd_readChar */

undefined4 _httpd_readChar(int param_1,undefined1 *param_2)

{
  int iVar1;
  undefined1 *puVar2;
  void *__s;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    __s = (void *)(param_1 + 0x42c);
    memset(__s,0,DAT_00016664);
    iVar1 = _httpd_net_read(*(undefined4 *)(param_1 + 8),__s,0x1000);
    *(int *)(param_1 + 0xc) = iVar1;
    if (iVar1 < 1) {
      return 0;
    }
    *(undefined1 *)(param_1 + 0x42c + iVar1) = 0;
    *(void **)(param_1 + DAT_00016668) = __s;
  }
  iVar1 = DAT_00016668;
  puVar2 = *(undefined1 **)(param_1 + DAT_00016668);
  *param_2 = *puVar2;
  *(undefined1 **)(param_1 + iVar1) = puVar2 + 1;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
  return 1;
}


