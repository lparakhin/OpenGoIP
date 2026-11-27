/* FUNCTION background_cmd_send @ 08059567 */

undefined4 background_cmd_send(int param_1)

{
  int iVar1;
  ssize_t sVar2;
  time_t tVar3;
  undefined4 local_10;
  
  dlog("background_cmd_send","background_cmd.c",0x44,"$$$$$$$\n%s ussd send:%s\n$$$$$$",
       param_1 + 0x284,param_1 + 0x140);
  iVar1 = *(int *)(param_1 + 0x2ec);
  *(int *)(param_1 + 0x2ec) = iVar1 + -1;
  if (iVar1 < 1) {
    background_cmd_free(param_1);
    local_10 = 0xfffffffe;
  }
  else {
    sVar2 = sendto(*(int *)(param_1 + 0x2e0),(void *)(param_1 + 0x140),*(size_t *)(param_1 + 0x280),
                   0,(sockaddr *)(param_1 + 0x2cc),*(socklen_t *)(param_1 + 0x2dc));
    if (sVar2 < 0) {
      puts("sendto error");
      background_cmd_free(param_1);
      local_10 = 0xffffffff;
    }
    else {
      tVar3 = time((time_t *)0x0);
      *(time_t *)(param_1 + 0x2e8) = tVar3;
      *(undefined4 *)(param_1 + 0x2f0) = 5;
      local_10 = 0;
    }
  }
  return local_10;
}



