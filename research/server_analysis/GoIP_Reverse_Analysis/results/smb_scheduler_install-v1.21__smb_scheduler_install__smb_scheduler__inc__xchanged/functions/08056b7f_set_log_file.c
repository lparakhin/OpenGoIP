/* FUNCTION set_log_file @ 08056b7f */

undefined4 set_log_file(char *param_1)

{
  int iVar1;
  undefined4 local_18;
  
  iVar1 = open(param_1,0x241,0x180);
  if (iVar1 < 0) {
    local_18 = 0xffffffff;
  }
  else {
    local_18 = 0;
    logfd = iVar1;
  }
  return local_18;
}



