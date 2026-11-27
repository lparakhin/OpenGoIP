/* FUNCTION ussd_send @ 08052ec6 */

undefined4 ussd_send(int param_1)

{
  int iVar1;
  ssize_t sVar2;
  undefined4 local_210;
  char local_20c [512];
  
  dlog("ussd_send","auto_ussd.c",0x5b,"$$$$$$$\n%s ussd send:%s\n$$$$$$",param_1 + 0x290,
       param_1 + 0x149);
  iVar1 = *(int *)(param_1 + 0x348);
  *(int *)(param_1 + 0x348) = iVar1 + -1;
  if (iVar1 < 1) {
    if (*(int *)(param_1 + 0x2e8) == 2) {
      sprintf(local_20c,"update recharge_card set used=\'%d\' where id=%d",0,
              *(int *)(param_1 + 0x2e4));
      db_query(local_20c);
    }
    ussd_save(0,*(undefined4 *)(param_1 + 0x2e8),param_1 + 9,"ERROR term no response",
              param_1 + 0x290,param_1 + 0x2ec,0);
    auto_ussd_free(param_1);
    local_210 = 0xfffffffe;
  }
  else {
    sVar2 = sendto(*(int *)(param_1 + 0x33c),(void *)(param_1 + 0x149),*(size_t *)(param_1 + 0x28c),
                   0,(sockaddr *)(param_1 + 0x32c),addrlen);
    if (sVar2 < 0) {
      if (*(int *)(param_1 + 0x2e8) == 2) {
        sprintf(local_20c,"update recharge_card set used=\'%d\' where id=%d",0,
                *(int *)(param_1 + 0x2e4));
        db_query(local_20c);
      }
      puts("sendto error");
      ussd_save(0,*(undefined4 *)(param_1 + 0x2e8),param_1 + 9,"sendto error",param_1 + 0x290,
                param_1 + 0x2ec,0);
      auto_ussd_free(param_1);
      local_210 = 0xffffffff;
    }
    else {
      local_210 = 0;
    }
  }
  return local_210;
}



