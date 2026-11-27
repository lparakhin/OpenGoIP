/* 00019014 detect_gateway_addr */

int detect_gateway_addr(undefined4 param_1,undefined4 param_2)

{
  int local_1c;
  
  local_1c = echo_gateway_addr(param_1,param_2);
  if ((local_1c == 0) && (local_1c = trace_gateway_addr(param_1,param_2), local_1c == 0)) {
    return 0;
  }
  return local_1c;
}


