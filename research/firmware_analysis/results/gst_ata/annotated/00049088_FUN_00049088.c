/* 00049088 FUN_00049088 */

void FUN_00049088(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  
  puVar1 = (undefined4 *)calloc(1,0x24);
  uVar4 = DAT_00049154;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *(undefined4 *)(param_1 + 0x44);
    pcVar2 = strdup(param_2);
    puVar1[1] = pcVar2;
    uVar4 = DAT_00049158;
    if (pcVar2 != (char *)0x0) {
      puVar1[2] = param_3;
      puVar1[3] = param_4;
      puVar1[8] = param_1;
      iVar3 = FUN_000551cc(DAT_0004915c,puVar1,DAT_00049160,DAT_00049164 /* "recv_send" */);
      puVar1[6] = iVar3;
      if (iVar3 == 0) {
        FUN_000521e4(0,DAT_0004914c /* "remote_sendto" */,DAT_00049150 /* "smsudps.c" */,DAT_00049168);
      }
      FUN_00055218(puVar1[6],0);
      puVar1[7] = *(undefined4 *)(param_1 + 0x58);
      *(undefined4 **)(param_1 + 0x58) = puVar1;
      FUN_00048a50(puVar1);
      return;
    }
  }
  FUN_000521e4(0,DAT_0004914c /* "remote_sendto" */,DAT_00049150 /* "smsudps.c" */,uVar4);
  return;
}


