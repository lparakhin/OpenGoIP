/* 00036ad0 server_info_init */

undefined4 server_info_init(void *param_1,char *param_2,uint16_t param_3)

{
  uint16_t uVar1;
  hostent *phVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 uVar6;
  char **ppcVar7;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 local_2a;
  undefined1 local_29;
  undefined1 auStack_28 [12];
  
  phVar2 = gethostbyname(param_2);
  uVar6 = 0xd9;
  if (phVar2 != (hostent *)0x0) {
    ppcVar7 = phVar2->h_addr_list;
    uVar6 = 0xdf;
    if (*ppcVar7 != (char *)0x0) {
      memset(&local_2c,0,0x10);
      local_2c = 2;
      local_2b = 0;
      memcpy(auStack_28,*ppcVar7,4);
      uVar1 = htons(param_3);
      local_2a = (undefined1)uVar1;
      local_29 = (undefined1)(uVar1 >> 8);
      memcpy(param_1,&local_2c,0x10);
      iVar3 = socket(2,2,0);
      uVar6 = DAT_00036c0c;
      if (iVar3 < 0) {
        piVar4 = __errno_location();
        pcVar5 = strerror(*piVar4);
        __debug_log(4,DAT_00036c00 /* server_info_init */,DAT_00036c04 /* lic.c */,0xec,DAT_00036c10 /* socket create error:%s */,pcVar5);
        return 0xffffffff;
      }
      *(int *)((int)param_1 + 0x18) = iVar3;
      register_sock(iVar3,1,param_1,uVar6);
      return 0;
    }
  }
  __debug_log(1,DAT_00036c00 /* server_info_init */,DAT_00036c04 /* lic.c */,uVar6,DAT_00036c08 /* SYS ERROR: %m */);
  return 0xffffffff;
}


