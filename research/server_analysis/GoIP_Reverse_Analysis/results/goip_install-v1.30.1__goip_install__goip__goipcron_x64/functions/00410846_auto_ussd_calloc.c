/* FUNCTION auto_ussd_calloc @ 00410846 */

undefined4 *
auto_ussd_calloc(char *param_1,undefined8 param_2,char *param_3,undefined4 param_4,
                undefined4 param_5,char *param_6,uint16_t param_7,int param_8,char *param_9,
                undefined4 param_10,char *param_11,char *param_12,undefined4 param_13,
                undefined4 param_14,char *param_15,char *param_16,undefined4 param_17,
                undefined4 param_18,undefined4 param_19)

{
  uint16_t uVar1;
  int iVar2;
  in_addr_t iVar3;
  undefined4 *__ptr;
  size_t sVar4;
  
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    __ptr = (undefined4 *)0x0;
  }
  else {
    dlog("auto_ussd_calloc","auto_ussd.c",0x37c,"password:%s",param_3);
    __ptr = calloc(0x6b8,1);
    __ptr[0xb4] = param_4;
    __ptr[0xb6] = param_5;
    __ptr[0xb8] = param_13;
    __ptr[0xb9] = param_10;
    __ptr[0xba] = param_8;
    *__ptr = param_19;
    if (param_8 == 6) {
      __ptr[0x1ac] = 1;
    }
    iVar2 = rand();
    __ptr[0xd0] = iVar2;
    dlog("auto_ussd_calloc","auto_ussd.c",0x386,"auto_id:%d,send_id:%d,reset:%d",param_19,
         __ptr[0xd0],param_18);
    __ptr[0x114] = param_14;
    __ptr[0x1ab] = param_18;
    snprintf((char *)(__ptr + 0xa4),0x40,"%s",param_2);
    strncpy((char *)((long)__ptr + 9),param_1,0x13f);
    strncpy((char *)(__ptr + 0xbb),param_9,0x3f);
    strncpy((char *)(__ptr + 0xd4),param_11,0x3f);
    strncpy((char *)(__ptr + 0xe4),param_12,0x3f);
    if (param_15 != (char *)0x0) {
      strncpy((char *)(__ptr + 0x19b),param_15,0x3f);
    }
    if (param_16 != (char *)0x0) {
      strncpy((char *)(__ptr + 0x18b),param_16,0x3f);
    }
    iVar2 = strcmp(param_1,"USSDEXIT");
    if (iVar2 == 0) {
      iVar2 = rand();
      __ptr[0xd0] = iVar2;
      snprintf((char *)((long)__ptr + 0x149),0x140,"USSDEXIT %d %s",__ptr[0xd0],param_3);
    }
    else {
      snprintf((char *)((long)__ptr + 0x149),0x140,"USSD %d %s %s",__ptr[0xd0],param_3,
               (char *)((long)__ptr + 9));
    }
    sVar4 = strlen((char *)((long)__ptr + 0x149));
    __ptr[0xa3] = (int)sVar4;
    __ptr[0xd2] = 3;
    *(undefined2 *)(__ptr + 0xcb) = 2;
    iVar3 = inet_addr(param_6);
    __ptr[0xcc] = iVar3;
    if (__ptr[0xcc] == 0) {
      printf("inet_addr error:%m\n");
      free(__ptr);
      __ptr = (undefined4 *)0x0;
    }
    else {
      uVar1 = htons(param_7);
      *(uint16_t *)((long)__ptr + 0x32e) = uVar1;
      __ptr[0xcf] = phpsock;
      *(undefined4 **)(__ptr + 0x116) = auto_ussd_head;
      if (__ptr[0xba] == 10) {
        param_17 = 0xffffffff;
      }
      auto_ussd_head = __ptr;
      ussd_delay_send(__ptr,param_17);
    }
  }
  return __ptr;
}



