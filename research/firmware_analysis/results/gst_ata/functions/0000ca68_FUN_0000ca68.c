/* 0000ca68 FUN_0000ca68 */

undefined4 FUN_0000ca68(byte *param_1,char *param_2,char *param_3)

{
  char cVar1;
  byte *pbVar2;
  char *pcVar3;
  size_t sVar4;
  byte *__s;
  uint uVar5;
  byte *pbVar6;
  bool bVar7;
  byte *pbVar8;
  undefined4 local_14;
  
  local_14 = 0;
  pbVar8 = param_1;
  if ((*param_2 == '\0') || (pcVar3 = strstr((char *)param_1,param_2), pcVar3 == (char *)0x0)) {
    pcVar3 = strstr((char *)param_1,param_3);
    if (pcVar3 == (char *)0x0) {
      cVar1 = *param_3;
      if ((cVar1 == '!' || cVar1 == '%') &&
         (pbVar6 = (byte *)strstr((char *)param_1,param_3 + 1), pbVar6 != (byte *)0x0)) {
        do {
          pbVar6 = pbVar6 + -1;
        } while (*pbVar6 == 0x20);
        do {
          __s = pbVar6;
          pbVar6 = __s + -1;
          uVar5 = (uint)*__s;
          bVar7 = 0x2d < uVar5;
          if (uVar5 != 0x2e) {
            bVar7 = 8 < uVar5 - 0x30;
          }
        } while (!bVar7 || (uVar5 == 0x2e || uVar5 - 0x30 == 9));
      }
      else {
        if (cVar1 != '\0') {
          return 0xffffffff;
        }
        do {
          __s = param_1;
          pbVar6 = (byte *)(uint)*__s;
          param_1 = __s + 1;
        } while (pbVar6 == (byte *)0x20);
      }
    }
    else {
      sVar4 = strlen(param_3);
      pbVar2 = (byte *)(pcVar3 + sVar4);
      do {
        __s = pbVar2;
        pbVar6 = (byte *)(uint)*__s;
        pbVar2 = __s + 1;
      } while (pbVar6 == (byte *)0x20);
    }
    sscanf((char *)__s,DAT_0000cb50,&local_14,pbVar6,pbVar8);
  }
  else {
    local_14 = 0;
  }
  return local_14;
}


