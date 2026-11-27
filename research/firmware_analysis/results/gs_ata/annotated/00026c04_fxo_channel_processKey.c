/* 00026c04 fxo_channel_processKey */

void fxo_channel_processKey(int param_1,byte param_2)

{
  char cVar1;
  undefined4 uVar2;
  bool bVar3;
  char local_c;
  undefined1 local_b;
  
  bVar3 = param_2 == 0xb;
  if (param_2 < 0xc) {
    bVar3 = *(int *)(param_1 + 0x4fc) == 0;
  }
  local_b = (undefined1)((ushort)*DAT_00026cb0 >> 8);
  local_c = (char)*DAT_00026cb0;
  if (!bVar3) {
    return;
  }
  uVar2 = DAT_00026cb4 /* DTMFKeyPress */;
  cVar1 = param_2 + 0x30;
  if (9 < param_2) {
    if (param_2 == 10) {
      uVar2 = DAT_00026cb8 /* StarKeyPress */;
      cVar1 = '*';
    }
    else {
      if (param_2 != 0xb) goto LAB_00026c80;
      uVar2 = DAT_00026cbc /* PoundKeyPress */;
      cVar1 = '#';
    }
  }
  local_c = cVar1;
  ata_emit_event(param_1,uVar2,&local_c);
LAB_00026c80:
  __debug_log(4,DAT_00026cc4 /* fxo_channel_processKey */,DAT_00026cc8 /* fxo.c */,0x1b0,DAT_00026cc0 /* key=%d %c */,param_2,local_c);
  return;
}


