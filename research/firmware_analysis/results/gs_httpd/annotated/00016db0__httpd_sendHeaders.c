/* 00016db0 _httpd_sendHeaders */

void _httpd_sendHeaders(int param_1,int param_2,undefined4 param_3)

{
  size_t sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char acStack_a4 [40];
  char acStack_7c [80];
  
  if (*(char *)(param_1 + DAT_00016fa0) == '\0') {
    *(undefined1 *)(param_1 + DAT_00016fa0) = 1;
    _httpd_net_write(*(undefined4 *)(param_1 + 8),DAT_00016fa4 /* HTTP/1.0  */,9);
    uVar3 = *(undefined4 *)(param_1 + 8);
    sVar1 = strlen((char *)(param_1 + 0x314d));
    _httpd_net_write(uVar3,(char *)(param_1 + 0x314d),sVar1);
    uVar3 = *(undefined4 *)(param_1 + 8);
    sVar1 = strlen((char *)(param_1 + 0x2d4d));
    _httpd_net_write(uVar3,(char *)(param_1 + 0x2d4d),sVar1);
    _httpd_formatTimeString(param_1,acStack_a4,0);
    _httpd_net_write(*(undefined4 *)(param_1 + 8),DAT_00016fa8 /* Date:  */,6);
    uVar2 = *(undefined4 *)(param_1 + 8);
    sVar1 = strlen(acStack_a4);
    uVar3 = DAT_00016fac;
    _httpd_net_write(uVar2,acStack_a4,sVar1);
    _httpd_net_write(*(undefined4 *)(param_1 + 8),uVar3,1);
    _httpd_net_write(*(undefined4 *)(param_1 + 8),DAT_00016fb0 /* Connection: close\n */,0x12);
    _httpd_net_write(*(undefined4 *)(param_1 + 8),DAT_00016fb4 /* Content-Type:  */,0xe);
    uVar2 = *(undefined4 *)(param_1 + 8);
    sVar1 = strlen((char *)(param_1 + 0x354d));
    _httpd_net_write(uVar2,(char *)(param_1 + 0x354d),sVar1);
    _httpd_net_write(*(undefined4 *)(param_1 + 8),uVar3,1);
    if (0 < param_2) {
      _httpd_net_write(*(undefined4 *)(param_1 + 8),DAT_00016fb8 /* Content-Length:  */,0x10);
      snprintf(acStack_7c,0x50,DAT_00016fbc,param_2);
      uVar2 = *(undefined4 *)(param_1 + 8);
      sVar1 = strlen(acStack_7c);
      _httpd_net_write(uVar2,acStack_7c,sVar1);
      _httpd_net_write(*(undefined4 *)(param_1 + 8),uVar3,1);
      _httpd_formatTimeString(param_1,acStack_a4,param_3);
      _httpd_net_write(*(undefined4 *)(param_1 + 8),DAT_00016fc0 /* Last-Modified:  */,0xf);
      uVar2 = *(undefined4 *)(param_1 + 8);
      sVar1 = strlen(acStack_a4);
      _httpd_net_write(uVar2,acStack_a4,sVar1);
      _httpd_net_write(*(undefined4 *)(param_1 + 8),uVar3,1);
    }
    _httpd_net_write(*(undefined4 *)(param_1 + 8),uVar3,1);
  }
  return;
}


