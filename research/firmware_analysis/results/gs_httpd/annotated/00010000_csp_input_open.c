/* 00010000 csp_input_open */

int csp_input_open(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = file_input_open();
  if ((iVar1 == 0) && (iVar1 = archive_input_open(param_1), iVar1 == 0)) {
    return 0;
  }
  return iVar1;
}


