/* FUNCTION client_create_null @ 0805a194 */

undefined4 * client_create_null(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *local_18;
  
  local_18 = malloc(0x21c);
  if (local_18 == (undefined4 *)0x0) {
    logsyserr(0,"client_create_null","svr.c",1099);
    local_18 = (undefined4 *)0x0;
  }
  else {
    memset(local_18,0,0x21c);
    local_18[0xc] = param_2;
    local_18[0xd] = param_3;
    *local_18 = param_1;
  }
  return local_18;
}



