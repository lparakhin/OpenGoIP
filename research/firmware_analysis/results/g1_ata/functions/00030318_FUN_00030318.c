/* 00030318 FUN_00030318 */

byte * FUN_00030318(byte *param_1,char *param_2,int param_3,uint *param_4)

{
  bool bVar1;
  uint uVar2;
  byte bVar3;
  size_t sVar4;
  long lVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  char local_1c;
  char local_1b;
  undefined1 local_1a;
  
  local_1a = 0;
  local_1c = '\0';
  local_1b = 0;
  if (*param_2 == '+') {
    param_2 = param_2 + 1;
    if (param_3 == 0) {
      sVar4 = strlen(param_2);
      bVar3 = (byte)sVar4;
    }
    else {
      sVar4 = strlen(param_2);
      bVar3 = (char)(sVar4 + 1 >> 1) + 1;
    }
    *param_1 = bVar3;
    if (param_4 != (uint *)0x0) {
      *param_4 = (uint)*param_1;
    }
    bVar3 = 0x91;
  }
  else {
    if (param_3 == 0) {
      sVar4 = strlen(param_2);
      bVar3 = (byte)sVar4;
    }
    else {
      sVar4 = strlen(param_2);
      bVar3 = (char)(sVar4 + 1 >> 1) + 1;
    }
    *param_1 = bVar3;
    if (param_4 != (uint *)0x0) {
      *param_4 = (uint)*param_1;
    }
    bVar3 = 0x81;
  }
  pbVar6 = param_1 + 2;
  param_1[1] = bVar3;
  sVar4 = strlen(param_2);
  uVar2 = sVar4 + 1 >> 1;
  pbVar7 = pbVar6;
  iVar8 = 1;
  if (uVar2 != 0) {
    do {
      local_1c = param_2[1];
      local_1b = *param_2;
      if (local_1c == '\0') {
        local_1c = 'F';
      }
      param_2 = param_2 + 2;
      pbVar6 = pbVar7 + 1;
      lVar5 = strtol(&local_1c,(char **)0x0,0x10);
      *pbVar7 = (byte)lVar5;
    } while ((local_1c != 'F') &&
            (bVar1 = iVar8 < (int)uVar2, pbVar7 = pbVar6, iVar8 = iVar8 + 1, bVar1));
  }
  return pbVar6;
}


