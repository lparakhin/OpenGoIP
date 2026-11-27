/* 000147a8 FUN_000147a8 */

void FUN_000147a8(int param_1,byte *param_2,int param_3,int param_4)

{
  ushort uVar1;
  byte *pbVar2;
  byte *__s;
  uint uVar3;
  
  do {
    __s = param_2;
    uVar1 = *(ushort *)(*DAT_0001487c + (uint)*__s * 2);
    param_2 = __s + 1;
  } while ((uVar1 & 0x20) != 0);
  pbVar2 = (byte *)strchr((char *)__s,0x20);
  if (pbVar2 != (byte *)0x0) {
    *pbVar2 = (byte)uVar1 & 0x20;
  }
  if (*__s != 0) {
    if (param_3 < 1) {
      param_3 = 5;
    }
    uVar3 = param_4 - 1U & ~((int)(param_4 - 1U) >> 0x1f);
    FUN_000520dc(0,DAT_00014884 /* "handle_auto_dial2" */,DAT_00014888 /* "callback.c" */,DAT_0001488c,DAT_00014880 /* "channel%d dial [%s], duration=%d retry=%d" */,*(int *)(param_1 + 0x2ac) + 1
                 ,__s,param_3,uVar3);
    FUN_00010e74(param_1,__s,param_3,0,uVar3 & 0xff,1,10,0);
  }
  return;
}


