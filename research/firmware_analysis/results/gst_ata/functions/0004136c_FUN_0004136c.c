/* 0004136c FUN_0004136c */

undefined8 FUN_0004136c(char *param_1,uint param_2,undefined4 param_3)

{
  void *pvVar1;
  size_t sVar2;
  long lVar3;
  int iVar4;
  undefined4 local_30;
  uint local_2c;
  undefined4 uStack_28;
  
  local_30 = param_1;
  local_2c = param_2;
  uStack_28 = param_3;
  memset(DAT_000413f4,0,0x400);
  sVar2 = strlen(param_1);
  pvVar1 = DAT_000413f4;
  for (iVar4 = 0; sVar2 != iVar4 * 2 && (int)(sVar2 + iVar4 * -2) < 0 == SBORROW4(sVar2,iVar4 * 2);
      iVar4 = iVar4 + 1) {
    local_30 = (char *)CONCAT13(param_1[1],CONCAT12(*param_1,0x7830));
    local_2c = local_2c & 0xffffff00;
    lVar3 = strtol((char *)&local_30,(char **)0x0,0);
    *(char *)((int)pvVar1 + iVar4) = (char)lVar3;
    param_1 = param_1 + 2;
  }
  return CONCAT44(local_30,DAT_000413f4);
}


