/* 0001facc handle_dtmf2 */

void handle_dtmf2(int param_1,char *param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  char local_1c;
  undefined1 local_1b;
  
  uVar4 = DAT_0001fbd8 /* channel%d %c */;
  cVar1 = *param_2;
  local_1b = (undefined1)((ushort)*DAT_0001fbd0 >> 8);
  local_1c = (char)*DAT_0001fbd0;
  if (cVar1 == '#') {
    local_1c = cVar1;
    ata_emit_event(param_1,DAT_0001fbd4 /* PoundKeyPress */,&local_1c);
    iVar3 = *(int *)(param_1 + 0x2ac);
    uVar2 = DAT_0001fbe4;
    uVar4 = DAT_0001fbd8 /* channel%d %c */;
  }
  else if (cVar1 == '*') {
    local_1c = cVar1;
    ata_emit_event(param_1,DAT_0001fbe8 /* StarKeyPress */,&local_1c);
    iVar3 = *(int *)(param_1 + 0x2ac);
    uVar2 = 0x700;
  }
  else {
    iVar3 = atoi(param_2);
    local_1c = (char)iVar3 + '0';
    ata_emit_event(param_1,DAT_0001fbec /* DTMFKeyPress */,&local_1c);
    iVar3 = *(int *)(param_1 + 0x2ac);
    uVar2 = DAT_0001fbf0;
  }
  __debug_log(4,DAT_0001fbdc /* handle_dtmf2 */,DAT_0001fbe0 /* console.c */,uVar2,uVar4,iVar3 + 1,local_1c);
  return;
}


