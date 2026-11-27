/* 00047050 svr_create */

int * svr_create(int param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  int *__s;
  undefined4 uVar3;
  size_t sVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  pcVar1 = (char *)get_syscfg(DAT_000471c0 /* L%d_GROUP_MODE */,param_2 + 1);
  if ((pcVar1 == (char *)0x0) || (iVar2 = strcmp(pcVar1,DAT_000471c4 /* SVR */), iVar2 != 0)) {
    return (int *)0x0;
  }
  __s = (int *)malloc(0x234);
  if (__s == (int *)0x0) {
    uVar3 = 1;
    uVar5 = DAT_000471d0;
    uVar6 = DAT_000471d4 /* SYS ERROR: %m */;
LAB_000471ac:
    __debug_log(uVar3,DAT_000471c8 /* svr_create */,DAT_000471cc /* svr.c */,uVar5,uVar6);
  }
  else {
    memset(__s,0,0x234);
    uVar5 = DAT_000471d8;
    __s[0x84] = param_1;
    iVar2 = socket_init(uVar5);
    *__s = iVar2;
    if (iVar2 < 0) {
      free(__s);
      uVar3 = 4;
      uVar5 = DAT_000471dc;
      uVar6 = DAT_000471e0 /* listen sock failed!: %m */;
    }
    else {
      register_sock(iVar2,1,__s,DAT_000471e4);
      iVar2 = create_datalist();
      __s[0x83] = iVar2;
      if (iVar2 != 0) {
        datalist_init();
        pcVar1 = (char *)get_syscfg(DAT_000471ec /* L%d_GSM_NUMBER */,param_2 + 1);
        if ((pcVar1 != (char *)0x0) && (sVar4 = strlen(pcVar1), sVar4 != 0)) {
          pcVar1 = strdup(pcVar1);
          __s[0x85] = (int)pcVar1;
        }
        iVar2 = partner_create(__s);
        __s[0x8c] = iVar2;
        uVar3 = 4;
        uVar5 = DAT_000471f0;
        uVar6 = DAT_000471f4 /* group server created! */;
        goto LAB_000471ac;
      }
      free(__s);
      uVar3 = 1;
      uVar5 = DAT_000471e8;
      uVar6 = DAT_000471d4 /* SYS ERROR: %m */;
    }
    __s = (int *)0x0;
    __debug_log(uVar3,DAT_000471c8 /* svr_create */,DAT_000471cc /* svr.c */,uVar5,uVar6);
  }
  return __s;
}


