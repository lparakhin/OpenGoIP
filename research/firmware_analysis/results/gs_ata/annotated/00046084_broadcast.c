/* 00046084 broadcast */

ssize_t broadcast(int param_1,void *param_2,size_t param_3,int param_4,uint16_t param_5)

{
  int *piVar1;
  uint16_t uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  ssize_t sVar8;
  undefined4 uVar9;
  sockaddr *__addr;
  undefined4 local_28;
  
  local_28 = 1;
  sVar8 = -1;
  iVar3 = setsockopt(param_1,1,6,&local_28,4);
  if (iVar3 < 0) {
    uVar4 = 1;
    uVar6 = 0x16;
    uVar9 = DAT_000461c0 /* SYS ERROR: %m */;
  }
  else {
    iVar5 = get_ifi_infos(param_1,4);
    iVar3 = iVar5;
    if (iVar5 != 0) {
      do {
        iVar7 = *(int *)(iVar3 + 0x24);
        if (iVar7 != 0) {
          uVar2 = htons(param_5);
          __addr = *(sockaddr **)(iVar3 + 0x24);
          *(char *)(iVar7 + 3) = (char)(uVar2 >> 8);
          *(char *)(iVar7 + 2) = (char)uVar2;
          sVar8 = sendto(param_1,param_2,param_3,param_4,__addr,0x80);
          if (sVar8 < 0) {
            __debug_log(1,DAT_000461b8 /* broadcast */,DAT_000461bc /* net_utils.c */,0x28,DAT_000461c0 /* SYS ERROR: %m */);
            break;
          }
        }
        piVar1 = (int *)(iVar3 + 0x2c);
        iVar3 = *piVar1;
      } while (*piVar1 != 0);
      free_ifi_infos(iVar5);
      return sVar8;
    }
    uVar4 = 2;
    uVar6 = 0x1b;
    uVar9 = DAT_000461c4 /* FAILED */;
  }
  __debug_log(uVar4,DAT_000461b8 /* broadcast */,DAT_000461bc /* net_utils.c */,uVar6,uVar9);
  return -1;
}


