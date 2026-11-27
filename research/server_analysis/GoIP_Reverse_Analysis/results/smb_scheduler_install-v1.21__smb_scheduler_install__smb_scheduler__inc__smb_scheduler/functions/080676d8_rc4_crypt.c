/* FUNCTION rc4_crypt @ 080676d8 */

void rc4_crypt(int param_1,int param_2,char *param_3)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  int aiStack_42c [256];
  int local_2c;
  uint local_28;
  int local_24;
  uint local_20;
  uint local_1c;
  int local_18;
  int local_14;
  int local_10;
  
  local_20 = 0;
  local_1c = 0;
  uVar2 = 0xffffffff;
  pcVar3 = param_3;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  local_10 = ~uVar2 - 1;
  for (local_2c = 0; local_2c < 0x100; local_2c = local_2c + 1) {
    aiStack_42c[local_2c] = local_2c;
  }
  local_24 = 0;
  local_28 = 0;
  for (local_2c = 0; local_2c < 0x100; local_2c = local_2c + 1) {
    local_18 = aiStack_42c[local_2c];
    local_28 = local_28 + local_18 + (uint)(byte)param_3[local_24] & 0xff;
    aiStack_42c[local_2c] = aiStack_42c[local_28];
    aiStack_42c[local_28] = local_18;
    local_24 = local_24 + 1;
    if (local_10 <= local_24) {
      local_24 = 0;
    }
  }
  for (local_2c = 0; local_2c < param_2; local_2c = local_2c + 1) {
    local_20 = local_20 + 1 & 0xff;
    local_18 = aiStack_42c[local_20];
    local_1c = local_1c + aiStack_42c[local_20] & 0xff;
    local_14 = aiStack_42c[local_1c];
    aiStack_42c[local_20] = aiStack_42c[local_1c];
    aiStack_42c[local_1c] = local_18;
    *(byte *)(local_2c + param_1) =
         (byte)aiStack_42c[local_18 + local_14 & 0xff] ^ *(byte *)(local_2c + param_1);
  }
  return;
}



