/* FUNCTION syscfg_p_read @ 0806845c */

ssize_t syscfg_p_read(undefined1 *param_1,size_t param_2)

{
  size_t sVar1;
  undefined1 *puVar2;
  ssize_t local_90;
  socklen_t local_84;
  sockaddr local_7e [6];
  ssize_t local_10;
  
  local_84 = 0x6e;
  if (client_sock < 0) {
    local_90 = -1;
  }
  else {
    puVar2 = param_1;
    for (sVar1 = param_2; sVar1 != 0; sVar1 = sVar1 - 1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    local_90 = recvfrom(client_sock,param_1,param_2,0x100,local_7e,&local_84);
    if (local_90 < 0) {
      local_10 = local_90;
      close(client_sock);
      client_sock = -1;
      local_90 = 0;
    }
  }
  return local_90;
}



