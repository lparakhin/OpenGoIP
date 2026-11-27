/* 0001afa8 detect_gateway_addr */

int detect_gateway_addr(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = echo_gateway_addr();
  if ((iVar1 == 0) && (iVar1 = trace_gateway_addr(param_1,param_2), iVar1 == 0)) {
    return 0;
  }
  return iVar1;
}


