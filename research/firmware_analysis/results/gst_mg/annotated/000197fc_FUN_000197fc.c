/* 000197fc FUN_000197fc */

int FUN_000197fc(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = param_2 + param_1;
  if ((int)(uVar2 + 0x8000) < 0 == SCARRY4(uVar2,0x8000)) {
    uVar1 = DAT_00019828;
    if ((int)uVar2 <= (int)DAT_00019828) {
      uVar1 = uVar2 & 0xffff;
    }
  }
  else {
    uVar1 = 0x8000;
  }
  return (int)(short)uVar1;
}


