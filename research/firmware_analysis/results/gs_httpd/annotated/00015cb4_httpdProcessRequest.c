/* 00015cb4 httpdProcessRequest */

void httpdProcessRequest(int param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  char acStack_824 [1024];
  char acStack_424 [1024];
  
  *(undefined4 *)(param_1 + DAT_00015df8) = 0;
  strncpy(acStack_424,(char *)(param_1 + 0x1440),0x400);
  pcVar1 = strrchr(acStack_424,0x2f);
  if (pcVar1 == (char *)0x0) {
    printf(DAT_00015dfc /* Invalid request path '%s'\n */,acStack_424);
  }
  else {
    strncpy(acStack_824,pcVar1 + 1,0x400);
    if (pcVar1 == acStack_424) {
      acStack_424[1] = 0;
    }
    else {
      *pcVar1 = '\0';
    }
    iVar2 = _httpd_findContentDir(param_1,acStack_424,0);
    if (iVar2 == 0) {
      _httpd_send404(param_1);
    }
    else {
      iVar2 = _httpd_findContentEntry(param_1,iVar2,acStack_824);
      if (iVar2 == 0) {
        _httpd_send404(param_1);
      }
      else if ((*(code **)(iVar2 + 0x18) == (code *)0x0) ||
              (iVar3 = (**(code **)(iVar2 + 0x18))(param_1), -1 < iVar3)) {
        switch(*(undefined4 *)(iVar2 + 4)) {
        case 1:
          httpdSendFile(param_1,*(undefined4 *)(iVar2 + 0x14));
          break;
        case 2:
        case 6:
          (**(code **)(iVar2 + 0xc))(param_1);
          break;
        case 4:
          _httpd_sendStatic(param_1,*(undefined4 *)(iVar2 + 0x10));
          break;
        case 5:
          iVar2 = _httpd_sendDirectoryEntry(param_1,iVar2,acStack_824);
          if (iVar2 < 0) {
            _httpd_send404(param_1);
          }
        }
        _httpd_writeAccessLog(param_1);
        return;
      }
    }
    _httpd_writeAccessLog(param_1);
  }
  return;
}


