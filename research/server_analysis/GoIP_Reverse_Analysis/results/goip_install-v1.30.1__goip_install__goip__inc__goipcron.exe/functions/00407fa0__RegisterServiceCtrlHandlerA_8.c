/* FUNCTION _RegisterServiceCtrlHandlerA@8 @ 00407fa0 */

SERVICE_STATUS_HANDLE
_RegisterServiceCtrlHandlerA_8(LPCSTR lpServiceName,LPHANDLER_FUNCTION lpHandlerProc)

{
  SERVICE_STATUS_HANDLE pSVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407fa0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pSVar1 = RegisterServiceCtrlHandlerA(lpServiceName,lpHandlerProc);
  return pSVar1;
}



