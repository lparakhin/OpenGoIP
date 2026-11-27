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
    uVar1 = DAT_0001dcc4;
    if (param_3 == 0) {
      uVar1 = DAT_0001dcc0;
    }
  }
  else if (param_2 == 10) {
    uVar1 = DAT_0001dccc;
    if (param_3 == 0) {
      uVar1 = DAT_0001dcc8;
    }
    local_c = '*';
  }
  else {
    local_c = (char)*DAT_0001dcbc;
    if (param_2 != 0xb) goto LAB_0001dc8c;
    uVar1 = DAT_0001dcd4;
    if (param_3 == 0) {
      uVar1 = DAT_0001dcd0;
    }
    local_c = '#';
  }
  FUN_0003b0d4(param_1,uVar1,&local_c);
LAB_0001dc8c:
  FUN_0003e1e4(0,DAT_0001dcdc,DAT_0001dce0,DAT_0001dce4,DAT_0001dcd8,param_2,local_c);
  return;
}


