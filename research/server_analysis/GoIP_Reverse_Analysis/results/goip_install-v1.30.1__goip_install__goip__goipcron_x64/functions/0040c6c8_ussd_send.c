/* FUNCTION ussd_send @ 0040c6c8 */

undefined8 ussd_send(long param_1)

{
  int iVar1;
  undefined8 uVar2;
  ssize_t sVar3;
  char local_208 [512];
  
  dlog("ussd_send","auto_ussd.c",0x5c,"$$$$$$$\n%s ussd send:%s\n$$$$$$",param_1 + 0x290,
       param_1 + 0x149);
  iVar1 = *(int *)(param_1 + 0x348);
  *(int *)(param_1 + 0x348) = iVar1 + -1;
  if (iVar1 < 1) {
    if (*(int *)(param_1 + 0x2e8) == 2) {
      sprintf(local_208,"update recharge_card set used=\'%d\' where id=%d",0,
              *(int *)(param_1 + 0x2e4));
      db_query(local_208);
    }
    ussd_save(0,*(undefined4 *)(param_1 + 0x2e8),param_1 + 9,"ERROR term no response",
              param_1 + 0x290,param_1 + 0x2ec,0);
    auto_ussd_free(param_1);
    uVar2 = 0xfffffffe;
  }
  else {
    sVar3 = sendto(*(int *)(param_1 + 0x33c),(void *)(param_1 + 0x149),
                   (long)*(int *)(param_1 + 0x28c),0,(sockaddr *)(param_1 + 0x32c),addrlen);
    if (sVar3 < 0) {
      if (*(int *)(param_1 + 0x2e8) == 2) {
        sprintf(local_208,"update recharge_card set used=\'%d\' where id=%d",0,
                *(int *)(param_1 + 0x2e4));
        db_query(local_208);
      }
      puts("sendto error");
      ussd_save(0,*(undefined4 *)(param_1 + 0x2e8),param_1 + 9,"sendto error",param_1 + 0x290,
                param_1 + 0x2ec,0);
      auto_ussd_free(param_1);
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}



