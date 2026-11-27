/* 0000a190 FUN_0000a190 */

void FUN_0000a190(int param_1)

{
  int iVar1;
  int *__s;
  int iVar2;
  socklen_t local_28;
  sockaddr local_24;
  
  local_28 = 0x10;
  iVar1 = accept(*(int *)(param_1 + 0xfcc),&local_24,&local_28);
  if (iVar1 < 0) {
    fprintf((FILE *)*DAT_0000a23c,DAT_0000a240 /* "accept failed: %m\n" */);
  }
  else {
    __s = (int *)malloc(DAT_0000a244);
    memset(__s,0,DAT_0000a244);
    iVar2 = *(int *)(param_1 + 0xfd0);
    if (*(int *)(param_1 + 0xfdc) != 0) {
      __s[0x3f1] = *(int *)(param_1 + 0xfdc);
    }
    __s[3] = iVar2;
    *__s = iVar1;
    __s[2] = param_1;
    *(int **)(param_1 + 0xfdc) = __s;
    __s[0x3ed] = local_24._0_4_;
    __s[0x3ee] = local_24.sa_data._2_4_;
    __s[0x3ef] = local_24.sa_data._6_4_;
    __s[0x3f0] = local_24.sa_data._10_4_;
    FUN_0000b4e4(iVar1,1,__s,DAT_0000a248);
  }
  return;
}


