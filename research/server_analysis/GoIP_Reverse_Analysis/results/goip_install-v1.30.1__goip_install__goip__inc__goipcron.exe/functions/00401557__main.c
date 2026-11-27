/* FUNCTION _main @ 00401557 */

int __cdecl _main(int _Argc,char **_Argv,char **_Env)

{
  size_t in_stack_ffffffc0;
  SERVICE_TABLE_ENTRYA local_1c;
  undefined4 local_14;
  undefined4 local_10;
  
  __alloca(in_stack_ffffffc0);
  ___main();
  if (1 < _Argc) {
    PTR_s_goipsms_log_00408000 = (undefined *)strdup(_Argv[1]);
  }
  if (_Argc < 3) {
    getcfg((undefined *)0x0);
  }
  else {
    getcfg(_Argv[2]);
  }
  local_1c.lpServiceName = "goipcron";
  local_1c.lpServiceProc = _ServiceMain;
  local_14 = 0;
  local_10 = 0;
  _StartServiceCtrlDispatcherA_4(&local_1c);
  return 0;
}



