/* 0001541c httpdEndRequest */

void httpdEndRequest(int param_1)

{
  int iVar1;
  
  iVar1 = DAT_00015480;
  _httpd_freeVariables(*(undefined4 *)(param_1 + DAT_00015480));
  *(undefined4 *)(param_1 + iVar1) = 0;
  shutdown(*(int *)(param_1 + 8),2);
  close(*(int *)(param_1 + 8));
  memset((void *)(param_1 + 0x1434),0,DAT_00015484);
  memset((void *)(param_1 + 0x2d44),0,DAT_00015488);
  return;
}


