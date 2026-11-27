/* 000399c0 FUN_000399c0 */

void FUN_000399c0(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  char *pcVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  puVar4 = (undefined4 *)calloc(1,0x24);
  uVar8 = DAT_00039a88 /* "smsudps.c" */;
  uVar7 = DAT_00039a8c;
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *(undefined4 *)(param_1 + 0x44);
    pcVar5 = strdup(param_2);
    uVar7 = DAT_00039a90;
    uVar8 = DAT_00039a88 /* "smsudps.c" */;
    puVar4[1] = pcVar5;
    uVar3 = DAT_00039a9c;
    uVar2 = DAT_00039a98 /* "recv_send" */;
    uVar1 = DAT_00039a94;
    if (pcVar5 != (char *)0x0) {
      puVar4[2] = param_3;
      puVar4[3] = param_4;
      puVar4[8] = param_1;
      iVar6 = FUN_000415a8(uVar3,puVar4,uVar1,uVar2);
      uVar1 = DAT_00039aa0;
      uVar7 = DAT_00039a88 /* "smsudps.c" */;
      uVar8 = DAT_00039a84 /* "remote_sendto" */;
      puVar4[6] = iVar6;
      if (iVar6 == 0) {
        FUN_0003e2f0(0,uVar8,uVar7,uVar1);
      }
      FUN_00041600(puVar4[6],0);
      uVar8 = *(undefined4 *)(param_1 + 0x58);
      *(undefined4 **)(param_1 + 0x58) = puVar4;
      puVar4[7] = uVar8;
      FUN_0003987c(puVar4);
      return;
    }
    puVar4 = (undefined4 *)0x0;
  }
  FUN_0003e2f0(puVar4,DAT_00039a84 /* "remote_sendto" */,uVar8,uVar7);
  return;
}


