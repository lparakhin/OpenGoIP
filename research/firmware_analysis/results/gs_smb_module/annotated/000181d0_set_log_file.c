/* 000181d0 set_log_file */

undefined4 set_log_file(char *param_1)

{
  int iVar1;
  
  iVar1 = open(param_1,DAT_00018204,0x180);
  if (-1 < iVar1) {
    *DAT_00018208 = iVar1;
    return 0;
  }
  return 0xffffffff;
}


