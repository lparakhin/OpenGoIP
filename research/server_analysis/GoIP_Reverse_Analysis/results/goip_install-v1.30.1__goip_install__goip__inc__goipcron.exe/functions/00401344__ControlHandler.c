/* FUNCTION _ControlHandler @ 00401344 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl _ControlHandler(int param_1)

{
  if (param_1 == 1) {
    _OutputDebugStringA_4("Monitoring stopped.");
    _WriteToLog();
    _DAT_0040b08c = 0;
    DAT_0040b084 = 1;
    _SetServiceStatus_8(_hStatus,(LPSERVICE_STATUS)&_ServiceStatus);
  }
  else if (param_1 == 5) {
    _OutputDebugStringA_4("Monitoring stopped.");
    _WriteToLog();
    _DAT_0040b08c = 0;
    DAT_0040b084 = 1;
    _SetServiceStatus_8(_hStatus,(LPSERVICE_STATUS)&_ServiceStatus);
  }
  else {
    _SetServiceStatus_8(_hStatus,(LPSERVICE_STATUS)&_ServiceStatus);
  }
  return;
}



