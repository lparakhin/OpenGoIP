/* 00043778 remote_sendto */

void remote_sendto(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  puVar3 = (undefined4 *)calloc(1,0x24);
  uVar7 = DAT_0004386c /* smsudps.c */;
  uVar6 = DAT_00043870;
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *(undefined4 *)(param_1 + 0x44);
    pcVar4 = strdup(param_2);
    uVar6 = DAT_00043874;
    uVar7 = DAT_0004386c /* smsudps.c */;
    puVar3[1] = pcVar4;
    uVar2 = DAT_00043880;
    uVar1 = DAT_0004387c;
    if (pcVar4 != (char *)0x0) {
      puVar3[2] = param_3;
      puVar3[3] = param_4;
      puVar3[8] = param_1;
      iVar5 = create_timer(uVar2,puVar3,uVar1,uVar6);
      uVar1 = DAT_00043884;
      uVar6 = DAT_0004386c /* smsudps.c */;
      uVar7 = DAT_00043868 /* remote_sendto */;
      puVar3[6] = iVar5;
      if (iVar5 == 0) {
        __debug_log(1,uVar7,uVar6,uVar1,DAT_00043878 /* SYS ERROR: %m */);
      }
      start_timer(puVar3[6],0);
      uVar7 = *(undefined4 *)(param_1 + 0x58);
      *(undefined4 **)(param_1 + 0x58) = puVar3;
      puVar3[7] = uVar7;
      FUN_00043634(puVar3);
      return;
    }
  }
  __debug_log(1,DAT_00043868 /* remote_sendto */,uVar7,uVar6,DAT_00043878 /* SYS ERROR: %m */);
  return;
}


