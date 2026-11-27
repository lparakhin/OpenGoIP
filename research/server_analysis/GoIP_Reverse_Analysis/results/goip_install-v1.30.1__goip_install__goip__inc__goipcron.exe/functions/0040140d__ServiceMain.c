/* FUNCTION _ServiceMain @ 0040140d */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _ServiceMain(void)

{
  CHAR local_4c [16];
  _MEMORYSTATUS local_3c;
  int local_10;
  
  __ServiceStatus = 0x30;
  DAT_0040b084 = 2;
  _DAT_0040b088 = 5;
  _DAT_0040b08c = 0;
  _DAT_0040b090 = 0;
  _DAT_0040b094 = 0;
  _DAT_0040b098 = 0;
  _hStatus = _RegisterServiceCtrlHandlerA_8("MemoryStatus",_ControlHandler);
  if (_hStatus != (SERVICE_STATUS_HANDLE)0x0) {
    local_10 = _InitService();
    if (local_10 == 0) {
      DAT_0040b084 = 4;
      _SetServiceStatus_8(_hStatus,(LPSERVICE_STATUS)&_ServiceStatus);
      _WriteToLog();
      if (DAT_0040b084 == 4) {
        _GlobalMemoryStatus_4(&local_3c);
        _OutputDebugStringA_4(local_4c);
        real_main();
        DAT_0040b084 = 1;
        _DAT_0040b08c = 0xffffffff;
        _SetServiceStatus_8(_hStatus,(LPSERVICE_STATUS)&_ServiceStatus);
      }
    }
    else {
      DAT_0040b084 = 1;
      _DAT_0040b08c = 0xffffffff;
      _SetServiceStatus_8(_hStatus,(LPSERVICE_STATUS)&_ServiceStatus);
    }
  }
  return;
}



