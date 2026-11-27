/* FUNCTION background_cmd_send @ 0804f119 */

undefined4 background_cmd_send(int param_1)

{
  int iVar1;
  ssize_t sVar2;
  time_t tVar3;
  undefined4 local_10;
  
  dlog("background_cmd_send","background_cmd.c",0x47,"$$$$$$$\n%s ussd send:%s\n$$$$$$",
       param_1 + 0x2a4,param_1 + 0x160);
  iVar1 = *(int *)(param_1 + 0x30c);
  *(int *)(param_1 + 0x30c) = iVar1 + -1;
  if (iVar1 < 1) {
    background_cmd_free(param_1);
    local_10 = 0xfffffffe;
  }
  else {
    sVar2 = sendto(*(int *)(param_1 + 0x300),(void *)(param_1 + 0x160),*(size_t *)(param_1 + 0x2a0),
                   0,(sockaddr *)(param_1 + 0x2ec),*(socklen_t *)(param_1 + 0x2fc));
    if (sVar2 < 0) {
      puts("sendto error");
      background_cmd_free(param_1);
      local_10 = 0xffffffff;
    }
    else {
      tVar3 = time((time_t *)0x0);
      *(time_t *)(param_1 + 0x308) = tVar3;
      *(undefined4 *)(param_1 + 0x310) = 5;
      local_10 = 0;
    }
  }
  return local_10;
}



