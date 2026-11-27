/* 0000bcec FUN_0000bcec */

undefined4 FUN_0000bcec(byte *param_1,char *param_2,char *param_3)

{
  byte bVar1;
  char cVar2;
  char *pcVar3;
  size_t sVar4;
  uint uVar5;
  bool bVar6;
  undefined4 local_18;
  
  local_18 = 0;
  if ((*param_2 == '\0') || (pcVar3 = strstr((char *)param_1,param_2), pcVar3 == (char *)0x0)) {
    pcVar3 = strstr((char *)param_1,param_3);
    if (pcVar3 == (char *)0x0) {
      cVar2 = *param_3;
      if ((cVar2 == '%' || cVar2 == '!') &&
         (pcVar3 = strstr((char *)param_1,param_3 + 1), pcVar3 != (char *)0x0)) {
        param_1 = (byte *)(pcVar3 + -1);
        bVar1 = *param_1;
        while (bVar1 == 0x20) {
          param_1 = param_1 + -1;
          bVar1 = *param_1;
        }
        uVar5 = (uint)*param_1;
        bVar6 = 0x2d < uVar5;
        if (uVar5 != 0x2e) {
          bVar6 = 8 < uVar5 - 0x30;
        }
        if (!bVar6 || (uVar5 == 0x2e || uVar5 - 0x30 == 9)) {
          do {
            param_1 = param_1 + -1;
            uVar5 = (uint)*param_1;
            bVar6 = 0x2d < uVar5;
            if (uVar5 != 0x2e) {
              bVar6 = 8 < uVar5 - 0x30;
            }
          } while (!bVar6 || (uVar5 == 0x2e || uVar5 - 0x30 == 9));
        }
      }
      else {
        if (cVar2 != '\0') {
          return 0xffffffff;
        }
        if (*param_1 == 0x20) {
          param_1 = param_1 + 1;
        }
      }
    }
    else {
      sVar4 = strlen(param_3);
      param_1 = (byte *)(pcVar3 + sVar4);
      bVar1 = *param_1;
      while (bVar1 == 0x20) {
        param_1 = param_1 + 1;
        bVar1 = *param_1;
      }
    }
    sscanf((char *)param_1,DAT_0000be00,&local_18);
  }
  else {
    local_18 = 0;
  }
  return local_18;
}


