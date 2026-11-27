/* FUNCTION _StartServiceCtrlDispatcherA@4 @ 00407fb0 */

BOOL _StartServiceCtrlDispatcherA_4(SERVICE_TABLE_ENTRYA *lpServiceStartTable)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407fb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = StartServiceCtrlDispatcherA(lpServiceStartTable);
  return BVar1;
}



