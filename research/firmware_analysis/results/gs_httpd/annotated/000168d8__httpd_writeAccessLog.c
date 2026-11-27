/* 000168d8 _httpd_writeAccessLog */

void _httpd_writeAccessLog(int param_1)

{
  int iVar1;
  tm *__tp;
  int iVar2;
  undefined4 uVar3;
  time_t local_44;
  char acStack_40 [32];
  
  iVar1 = DAT_00016970;
  if (*(int *)(param_1 + DAT_00016970) != 0) {
    local_44 = time((time_t *)0x0);
    __tp = localtime(&local_44);
    strftime(acStack_40,0x1e,DAT_00016974 /* %d/%b/%Y:%T %Z */,__tp);
    iVar2 = atoi((char *)(param_1 + 0x314d));
    uVar3 = httpdRequestMethodName(param_1);
    fprintf(*(FILE **)(param_1 + iVar1),DAT_0001697c /* %s - - [%s] %s "%s" %d %d\n */,param_1 + 0x14,acStack_40,uVar3,
            param_1 + 0x1440,iVar2,*(undefined4 *)(param_1 + DAT_00016978));
  }
  return;
}


