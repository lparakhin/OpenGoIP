/* FUNCTION set_log_file @ 0805f3ac */

undefined4 set_log_file(char *param_1)

{
  int iVar1;
  undefined4 local_c;
  
  iVar1 = open(param_1,0x241,0x180);
  if (iVar1 < 0) {
    local_c = 0xffffffff;
  }
  else {
    local_c = 0;
    logfd = iVar1;
  }
  return local_c;
}



