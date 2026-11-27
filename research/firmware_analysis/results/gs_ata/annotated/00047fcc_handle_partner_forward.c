/* 00047fcc handle_partner_forward */

void handle_partner_forward(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar4;
  int iVar5;
  char *__s1;
  int iVar6;
  undefined4 unaff_lr;
  
  iVar5 = 0;
  __s1 = (char *)0x0;
  iVar4 = 0xf;
  iVar6 = *(int *)(param_1 + 0x20c);
  do {
    iVar2 = strncasecmp((char *)(param_2 + 0x20),DAT_00048098 /* num */,3);
    if (iVar2 == 0) {
      iVar5 = param_2 + 0x40;
    }
    else {
      iVar2 = strncasecmp((char *)(param_2 + 0x20),DAT_0004809c /* state */,5);
      if (iVar2 == 0) {
        __s1 = (char *)(param_2 + 0x40);
      }
    }
    iVar4 = iVar4 + -1;
    param_2 = param_2 + 0xa0;
  } while (-1 < iVar4);
  if (iVar5 != 0 && __s1 != (char *)0x0) {
    iVar5 = search_exist_num(*(undefined4 *)(iVar6 + 0x20c),iVar5);
    if (iVar5 != 0) {
      iVar4 = strncmp(__s1,DAT_000480a0 /* reg */,3);
      if (iVar4 == 0) {
        *(undefined4 *)(iVar5 + 0x14) = 1;
      }
      else {
        *(undefined4 *)(iVar5 + 0x14) = 0;
      }
    }
    piVar1 = (int *)get_idle_cli(*(undefined4 *)(param_1 + 0x20c));
    if ((piVar1 != (int *)0x0) && (piVar1[4] == 0)) {
      __debug_log(3,DAT_00047e10 /* forward_idle_cli */,DAT_00047e14 /* partner.c */,0x4a,DAT_00047e18 /* CHECK POINT */,unaff_r4,unaff_r5,unaff_lr);
      iVar5 = *(int *)(*(int *)(param_1 + 0x20c) + 0x210);
      if (0 < *(int *)(iVar5 + 0x18c)) {
        piVar1[4] = 1;
        call_forward(iVar5,piVar1[2],3);
        uVar3 = DAT_00047e20 /* OwnerForward */;
        if (*piVar1 == param_1) {
          uVar3 = DAT_00047e1c /* PartnerForward */;
        }
        send_forward_msg(param_1,piVar1[2],3,uVar3);
        return;
      }
    }
    return;
  }
  return;
}


