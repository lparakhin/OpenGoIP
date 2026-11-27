/* FUNCTION auto_ussd_calloc @ 08056e71 */

undefined4 *
auto_ussd_calloc(byte *param_1,undefined4 param_2,char *param_3,undefined4 param_4,
                undefined4 param_5,char *param_6,uint16_t param_7,int param_8,char *param_9,
                undefined4 param_10,char *param_11,char *param_12,undefined4 param_13,
                undefined4 param_14,char *param_15,char *param_16,undefined4 param_17,
                undefined4 param_18,undefined4 param_19)

{
  char cVar1;
  uint16_t uVar2;
  int iVar3;
  in_addr_t iVar4;
  uint uVar5;
  byte *pbVar6;
  char *pcVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined4 *local_24;
  
  if ((param_1 == (byte *)0x0) || (*param_1 == 0)) {
    local_24 = (undefined4 *)0x0;
  }
  else {
    dlog("auto_ussd_calloc","auto_ussd.c",0x3aa,"password:%s",param_3);
    local_24 = calloc(0x6ac,1);
    local_24[0xb4] = param_4;
    local_24[0xb6] = param_5;
    local_24[0xb8] = param_13;
    local_24[0xb9] = param_10;
    local_24[0xba] = param_8;
    *local_24 = param_19;
    if (param_8 == 6) {
      local_24[0x1aa] = 1;
    }
    iVar3 = rand();
    local_24[0xd0] = iVar3;
    dlog("auto_ussd_calloc","auto_ussd.c",0x3b4,"auto_id:%d,send_id:%d,reset:%d",param_19,
         local_24[0xd0],param_18);
    local_24[0x114] = param_14;
    local_24[0x1a9] = param_18;
    snprintf((char *)(local_24 + 0xa4),0x40,"%s",param_2);
    strncpy((char *)((int)local_24 + 9),(char *)param_1,0x13f);
    strncpy((char *)(local_24 + 0xbb),param_9,0x3f);
    strncpy((char *)(local_24 + 0xd4),param_11,0x3f);
    strncpy((char *)(local_24 + 0xe4),param_12,0x3f);
    if (param_15 != (char *)0x0) {
      strncpy((char *)(local_24 + 0x199),param_15,0x3f);
    }
    uVar8 = 0;
    uVar9 = param_16 == (char *)0x0;
    if (!(bool)uVar9) {
      uVar8 = (undefined4 *)0xfffff9db < local_24;
      uVar9 = (char *)(local_24 + 0x189) == (char *)0x0;
      strncpy((char *)(local_24 + 0x189),param_16,0x3f);
    }
    iVar3 = 9;
    pbVar6 = (byte *)"USSDEXIT";
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      uVar8 = *param_1 < *pbVar6;
      uVar9 = *param_1 == *pbVar6;
      param_1 = param_1 + 1;
      pbVar6 = pbVar6 + 1;
    } while ((bool)uVar9);
    if ((!(bool)uVar8 && !(bool)uVar9) == (bool)uVar8) {
      iVar3 = rand();
      local_24[0xd0] = iVar3;
      snprintf((char *)((int)local_24 + 0x149),0x140,"USSDEXIT %d %s",local_24[0xd0],param_3);
    }
    else {
      snprintf((char *)((int)local_24 + 0x149),0x140,"USSD %d %s %s",local_24[0xd0],param_3,
               (char *)((int)local_24 + 9));
    }
    uVar5 = 0xffffffff;
    pcVar7 = (char *)((int)local_24 + 0x149);
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    local_24[0xa3] = ~uVar5 - 1;
    local_24[0xd2] = 3;
    *(undefined2 *)(local_24 + 0xcb) = 2;
    iVar4 = inet_addr(param_6);
    local_24[0xcc] = iVar4;
    if (local_24[0xcc] == 0) {
      printf("inet_addr error:%m\n");
      free(local_24);
      local_24 = (undefined4 *)0x0;
    }
    else {
      uVar2 = htons(param_7);
      *(uint16_t *)((int)local_24 + 0x32e) = uVar2;
      local_24[0xcf] = phpsock;
      local_24[0x115] = auto_ussd_head;
      if (local_24[0xba] == 10) {
        param_17 = 0xffffffff;
      }
      auto_ussd_head = local_24;
      ussd_delay_send(local_24,param_17);
    }
  }
  return local_24;
}



