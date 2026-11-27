/* FUNCTION _SetServiceStatus@8 @ 00407f90 */

BOOL _SetServiceStatus_8(SERVICE_STATUS_HANDLE hServiceStatus,LPSERVICE_STATUS lpServiceStatus)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407f90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = SetServiceStatus(hServiceStatus,lpServiceStatus);
  return BVar1;
}



