/* FUNCTION background_cmd_send @ 0040bffe */

undefined8 background_cmd_send(long param_1)

{
  int iVar1;
  undefined8 uVar2;
  ssize_t sVar3;
  time_t tVar4;
  
  dlog("background_cmd_send","background_cmd.c",0x44,"$$$$$$$\n%s ussd send:%s\n$$$$$$",
       param_1 + 0x284,param_1 + 0x140);
  iVar1 = *(int *)(param_1 + 0x2ec);
  *(int *)(param_1 + 0x2ec) = iVar1 + -1;
  if (iVar1 < 1) {
    background_cmd_free(param_1);
    uVar2 = 0xfffffffe;
  }
  else {
    sVar3 = sendto(*(int *)(param_1 + 0x2e0),(void *)(param_1 + 0x140),
                   (long)*(int *)(param_1 + 0x280),0,(sockaddr *)(param_1 + 0x2cc),
                   *(socklen_t *)(param_1 + 0x2dc));
    if (sVar3 < 0) {
      puts("sendto error");
      background_cmd_free(param_1);
      uVar2 = 0xffffffff;
    }
    else {
      tVar4 = time((time_t *)0x0);
      *(int *)(param_1 + 0x2e8) = (int)tVar4;
      *(undefined4 *)(param_1 + 0x2f0) = 5;
      uVar2 = 0;
    }
  }
  return uVar2;
}



