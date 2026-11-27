/* FUNCTION sock_ntop_host @ 08059dab */

undefined1 * sock_ntop_host(short *param_1)

{
  uint16_t uVar1;
  char *pcVar2;
  undefined1 *local_18;
  char local_f [7];
  short *local_8;
  
  if (*param_1 == 2) {
    local_8 = param_1;
    pcVar2 = inet_ntop(2,param_1 + 2,str_3114,0x80);
    if (pcVar2 == (char *)0x0) {
      local_18 = (undefined1 *)0x0;
    }
    else {
      uVar1 = ntohs(local_8[1]);
      if (uVar1 != 0) {
        uVar1 = ntohs(local_8[1]);
        snprintf(local_f,7,":%d",(uint)uVar1);
        strcat(str_3114,local_f);
      }
      local_18 = str_3114;
    }
  }
  else {
    local_18 = (undefined1 *)0x0;
  }
  return local_18;
}



