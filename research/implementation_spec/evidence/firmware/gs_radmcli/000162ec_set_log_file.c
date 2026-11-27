/* 000162ec set_log_file */

undefined4 set_log_file(char *param_1)

{
  int iVar1;
  undefined4 local_1c;
  
  iVar1 = open(param_1,0x241,0x180);
  if (iVar1 < 0) {
    local_1c = 0xffffffff;
  }
  else {
    *DAT_00016350 = iVar1;
    local_1c = 0;
  }
  return local_1c;
}


