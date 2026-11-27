/* 00023394 emit_event_to_all_leds */

void emit_event_to_all_leds(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = 7;
  piVar3 = DAT_000233dc;
  do {
    iVar1 = *piVar3;
    piVar3 = piVar3 + 2;
    if ((iVar1 != 0) && (iVar1 = *(int *)(iVar1 + 0x114), iVar1 != 0)) {
      ata_emit_event(iVar1,param_1,param_2);
    }
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  return;
}


