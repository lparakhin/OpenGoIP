/* 0003e670 sim_call_counting */

void sim_call_counting(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  stop_timer(param_1[1]);
  iVar3 = param_1[3] + 1;
  param_1[3] = iVar3;
  iVar2 = __divsi3(iVar3,0x3c);
  uVar1 = DAT_0003e6d8 /* GSMDropCall */;
  if ((int)param_1[2] <= iVar3 + iVar2 + 1) {
    param_1[3] = 0;
    ata_emit_event(*param_1,uVar1);
    return;
  }
  start_timer(param_1[1],0xffffffff,0);
  return;
}


