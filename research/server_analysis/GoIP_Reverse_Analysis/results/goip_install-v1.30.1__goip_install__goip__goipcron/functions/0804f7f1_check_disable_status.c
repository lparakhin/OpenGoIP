/* FUNCTION check_disable_status @ 0804f7f1 */

bool check_disable_status(undefined4 param_1)

{
  bool bVar1;
  
  bVar1 = disable_status != 0;
  if (bVar1) {
    background_cmd_calloc(param_1,"status_flag",&DAT_0805b384,0);
  }
  return bVar1;
}



