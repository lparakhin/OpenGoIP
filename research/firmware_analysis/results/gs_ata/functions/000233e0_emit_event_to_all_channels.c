/* 000233e0 emit_event_to_all_channels */

void emit_event_to_all_channels(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = 7;
  piVar3 = DAT_0002343c;
  do {
    iVar1 = *piVar3;
    piVar3 = piVar3 + 2;
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0x2ac) != param_1 || param_1 == -1)) {
      ata_emit_event(iVar1,param_2,param_3);
    }
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  return;
}


