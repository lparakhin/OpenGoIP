/* 0002ac88 FUN_0002ac88 */

undefined4 FUN_0002ac88(undefined4 *param_1,char *param_2,undefined4 param_3)

{
  hostent *phVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 uVar5;
  char **ppcVar6;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  phVar1 = gethostbyname(param_2);
  uVar5 = 0xd8;
  if (phVar1 != (hostent *)0x0) {
    ppcVar6 = phVar1->h_addr_list;
    uVar5 = 0xde;
    if (*ppcVar6 != (char *)0x0) {
      memset(&local_28,0,0x10);
      local_24 = *(undefined4 *)*ppcVar6;
      local_28 = CONCAT13((char)param_3,CONCAT12((char)((uint)param_3 >> 8),2));
      *param_1 = local_28;
      param_1[1] = local_24;
      param_1[2] = uStack_20;
      param_1[3] = uStack_1c;
      iVar2 = socket(2,2,0);
      uVar5 = DAT_0002ada8;
      if (iVar2 < 0) {
        piVar3 = __errno_location();
        pcVar4 = strerror(*piVar3);
        FUN_0003e1e4(0,DAT_0002ada0 /* "server_info_init" */,DAT_0002ada4 /* "lic.c" */,0xeb,DAT_0002adac /* "socket create error:%s" */,pcVar4);
        return 0xffffffff;
      }
      param_1[6] = iVar2;
      FUN_0003bbf0(iVar2,1,param_1,uVar5);
      return 0;
    }
    phVar1 = (hostent *)0x0;
  }
  FUN_0003e2f0(phVar1,DAT_0002ada0 /* "server_info_init" */,DAT_0002ada4 /* "lic.c" */,uVar5);
  return 0xffffffff;
}


