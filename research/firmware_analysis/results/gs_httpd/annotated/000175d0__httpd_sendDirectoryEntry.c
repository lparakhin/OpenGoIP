/* 000175d0 _httpd_sendDirectoryEntry */

undefined4 _httpd_sendDirectoryEntry(undefined4 param_1,int param_2,undefined4 param_3)

{
  char acStack_418 [1024];
  
  snprintf(acStack_418,0x400,DAT_0001761c /* %s/%s */,*(undefined4 *)(param_2 + 0x14),param_3);
  _httpd_sendFile(param_1,acStack_418);
  return 0;
}


