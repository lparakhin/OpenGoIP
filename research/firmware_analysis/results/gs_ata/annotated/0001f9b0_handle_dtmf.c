/* 0001f9b0 handle_dtmf */

void handle_dtmf(int param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_c;
  undefined1 local_b;
  
  local_b = (undefined1)((ushort)*DAT_0001faa4 >> 8);
  local_c = (undefined1)*DAT_0001faa4;
  iVar1 = atoi(param_2);
  local_c = (undefined1)iVar1;
  if (iVar1 - 0x30U < 10) {
    ata_emit_event(param_1,DAT_0001faa8 /* DTMFKeyPress */,&local_c);
    iVar1 = *(int *)(param_1 + 0x2ac);
    uVar2 = DAT_0001fab4;
  }
  else if (iVar1 == 0x23) {
    ata_emit_event(param_1,DAT_0001fab8 /* PoundKeyPress */,&local_c);
    iVar1 = *(int *)(param_1 + 0x2ac);
    uVar2 = DAT_0001fabc;
  }
  else {
    if (iVar1 != 0x2a) {
      return;
    }
    ata_emit_event(param_1,DAT_0001fac0 /* StarKeyPress */,&local_c);
    iVar1 = *(int *)(param_1 + 0x2ac);
    uVar2 = DAT_0001fac4;
  }
  __debug_log(4,DAT_0001faac /* handle_dtmf */,DAT_0001fab0 /* console.c */,uVar2,DAT_0001fac8 /* channel%d %c */,iVar1 + 1,local_c);
  return;
}


