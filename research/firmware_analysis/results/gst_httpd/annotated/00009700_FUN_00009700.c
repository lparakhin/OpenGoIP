/* 00009700 FUN_00009700 */

undefined8 FUN_00009700(byte *param_1,byte *param_2,undefined4 param_3)

{
  long lVar1;
  size_t sVar2;
  uint uVar3;
  byte *local_14;
  undefined4 uStack_10;
  
  local_14 = param_2;
  uStack_10 = param_3;
  lVar1 = strtol((char *)param_1,(char **)&local_14,0);
  *(long *)param_2 = lVar1;
  if (((lVar1 == 0) && (sVar2 = strlen((char *)param_1), 1 < sVar2)) || (local_14 == param_1)) {
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = (uint)*local_14;
    if (uVar3 != 0) {
      uVar3 = 0xffffffff;
    }
  }
  return CONCAT44(param_1,uVar3);
}


