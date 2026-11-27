/* 0001824c FUN_0001824c */

undefined4 FUN_0001824c(int param_1,int *param_2)

{
  byte *pbVar1;
  size_t __n;
  undefined4 uVar2;
  undefined4 uVar3;
  byte local_210 [12];
  undefined1 auStack_204 [500];
  
  pbVar1 = local_210;
  uVar3 = *(undefined4 *)(*DAT_000182e8 + param_1 * 4);
  __n = param_2[2];
  uVar2 = *(undefined4 *)(*DAT_000182ec + param_1 * 4);
  if (*param_2 == 3) {
    local_210[0] = local_210[0] & 0x9f | 0x80;
    local_210[1] = 0x6e;
    memcpy(auStack_204,(void *)param_2[1],__n);
    __n = __n + 0xc;
  }
  else {
    pbVar1 = (byte *)param_2[1];
  }
  FUN_0004e790(uVar3,uVar2,__n,pbVar1);
  return 0;
}


