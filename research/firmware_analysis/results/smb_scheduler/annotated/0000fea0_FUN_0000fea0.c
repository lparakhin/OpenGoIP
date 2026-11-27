/* 0000fea0 FUN_0000fea0 */

void FUN_0000fea0(int param_1,int param_2,char *param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  char *__s;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  if ((param_3 != (char *)0x0) && (iVar2 = FUN_0000a488(param_1,param_2,1), iVar2 != 0)) {
    FUN_00009b48();
    pcVar3 = strchr(param_3,0x3b);
    while (pcVar3 != (char *)0x0) {
      __s = pcVar3 + 1;
      sscanf(param_3,DAT_000100b4 /* "%d)%d:%d-%d:%d,%d,%d" */,&local_24,&local_28,&local_2c,&local_30,&local_34,&local_38,
             &local_3c);
      FUN_0000a708(iVar2,local_24,local_28,local_2c,local_30,local_34,local_38,local_3c);
      pcVar3 = strchr(__s,0x3b);
      param_3 = __s;
    }
    iVar4 = FUN_0000b350(iVar2);
    if (iVar4 == 0) {
      for (iVar4 = FUN_0001f16c(*(undefined4 *)(param_1 + 4)); iVar4 != 0;
          iVar4 = FUN_0001f17c(iVar4)) {
        iVar5 = FUN_0001f184(iVar4);
        if ((*(int *)(iVar5 + 0x24) == param_2) && (iVar5 = *(int *)(iVar5 + 0x90), iVar5 != 0)) {
          *(undefined4 *)(iVar5 + 0x20) = 0xffffffff;
          *(undefined4 *)(iVar5 + 0x1c) = 0xffffffff;
        }
      }
      iVar5 = *(int *)(iVar2 + 0x20);
      uVar8 = *(undefined4 *)(param_1 + 0x14);
      uVar9 = *(undefined4 *)(iVar2 + 4);
      if (iVar5 != -1) {
        iVar5 = FUN_00024538(iVar5,0x3c);
      }
      iVar6 = -1;
      uVar7 = 0xffffffff;
      cVar1 = *(char *)(iVar2 + 0x18);
    }
    else {
      iVar5 = *(int *)(iVar2 + 0x20);
      uVar8 = *(undefined4 *)(param_1 + 0x14);
      uVar9 = *(undefined4 *)(iVar2 + 4);
      if (iVar5 != -1) {
        iVar5 = FUN_00024538(iVar5,0x3c);
      }
      iVar6 = *(int *)(iVar4 + 0x1c);
      if (iVar6 != -1) {
        iVar6 = FUN_00024538(iVar6,0x3c);
      }
      uVar7 = *(undefined4 *)(iVar4 + 0x20);
      cVar1 = *(char *)(iVar2 + 0x18);
    }
    FUN_00010890(uVar8,uVar9,iVar5,iVar6,uVar7,(int)cVar1,(int)*(char *)(iVar2 + 0x19),
                 (int)*(char *)(iVar2 + 0x1a));
    FUN_0001bb94(param_1,param_2,1);
  }
  return;
}


