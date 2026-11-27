/* FUNCTION _InitService @ 0040131b */

undefined4 _InitService(void)

{
  undefined4 uVar1;
  
  _OutputDebugStringA_4("Monitoring started.");
  uVar1 = _WriteToLog();
  return uVar1;
}



