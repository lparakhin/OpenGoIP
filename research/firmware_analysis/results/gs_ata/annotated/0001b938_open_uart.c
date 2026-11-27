/* 0001b938 open_uart */

void open_uart(undefined4 param_1,undefined4 param_2)

{
  char *__s;
  size_t sVar1;
  int iVar2;
  
  __s = (char *)getsyscfg(DAT_0001b99c /* FPGA_UART */);
  if (((__s != (char *)0x0) && (sVar1 = strlen(__s), sVar1 != 0)) && (iVar2 = atoi(__s), iVar2 != 0)
     ) {
    open_fpga_uart(param_1,param_2);
    return;
  }
  open_standard_uart(param_1,param_2);
  return;
}


