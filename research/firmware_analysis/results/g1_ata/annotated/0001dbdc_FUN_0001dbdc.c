/* 0001dbdc FUN_0001dbdc */

void FUN_0001dbdc(int param_1,byte param_2,int param_3)

{
  undefined4 uVar1;
  bool bVar2;
  char local_c;
  undefined1 local_b;
  
  bVar2 = param_2 == 0xb;
  if (param_2 < 0xc) {
    bVar2 = *(int *)(param_1 + 0x4f4) == 0;
  }
  local_b = (undefined1)((ushort)*DAT_0001dcbc >> 8);
  if (!bVar2) {
    return;
  }
  local_c = param_2 + 0x30;
  if (param_2 < 10) {
    uVar1 = DAT_0001dcc4 /* "RMDTMFKeyPress" */;
    if (param_3 == 0) {
      uVar1 = DAT_0001dcc0 /* "DTMFKeyPress" */;
    }
  }
  else if (param_2 == 10) {
    uVar1 = DAT_0001dccc /* "RMStarKeyPress" */;
    if (param_3 == 0) {
      uVar1 = DAT_0001dcc8 /* "StarKeyPress" */;
    }
    local_c = '*';
  }
  else {
    local_c = (char)*DAT_0001dcbc;
    if (param_2 != 0xb) goto LAB_0001dc8c;
    uVar1 = DAT_0001dcd4 /* "RMPoundKeyPress" */;
    if (param_3 == 0) {
      uVar1 = DAT_0001dcd0 /* "PoundKeyPress" */;
    }
    local_c = '#';
  }
  FUN_0003b0d4(param_1,uVar1,&local_c);
LAB_0001dc8c:
  FUN_0003e1e4(0,DAT_0001dcdc /* "fxo_channel_processKey" */,DAT_0001dce0 /* "fxo.c" */,DAT_0001dce4,DAT_0001dcd8 /* "key=%d %c" */,param_2,local_c);
  return;
}


