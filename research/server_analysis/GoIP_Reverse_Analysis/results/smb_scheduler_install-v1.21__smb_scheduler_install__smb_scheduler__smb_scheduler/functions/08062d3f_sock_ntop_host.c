/* FUNCTION sock_ntop_host @ 08062d3f */

undefined1 * sock_ntop_host(short *param_1)

{
  uint16_t uVar1;
  char *pcVar2;
  undefined1 *local_24;
  char local_1c [24];
  
  if (*param_1 == 2) {
    pcVar2 = inet_ntop(2,param_1 + 2,str_0,0x80);
    if (pcVar2 == (char *)0x0) {
      local_24 = (undefined1 *)0x0;
    }
    else {
      uVar1 = ntohs(param_1[1]);
      if (uVar1 != 0) {
        uVar1 = ntohs(param_1[1]);
        snprintf(local_1c,7,":%d",(uint)uVar1);
        strcat(str_0,local_1c);
      }
      local_24 = str_0;
    }
  }
  else {
    local_24 = (undefined1 *)0x0;
  }
  return local_24;
}



