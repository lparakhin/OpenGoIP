/* 0000a1cc FUN_0000a1cc */

byte * FUN_0000a1cc(undefined4 param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  char *__src;
  uint uVar2;
  byte *local_14;
  
  bVar1 = *(byte *)(*DAT_0000a2cc + (uint)*param_2 * 2);
  while ((bVar1 & 0x20) != 0) {
    param_2 = param_2 + 1;
    bVar1 = *(byte *)(*DAT_0000a2cc + (uint)*param_2 * 2);
  }
  uVar2 = (uint)*param_2;
  if (uVar2 == 0x22 || uVar2 == 0x27) {
    param_2 = (byte *)FUN_0000a020(param_2,param_3);
  }
  else if ((*(byte *)(*DAT_0000a2cc + uVar2 * 2) & 8) == 0) {
    param_2 = (byte *)FUN_0000a0ec(param_2,param_3);
    if (param_2 != (byte *)0x0) {
      __src = (char *)FUN_0000971c(param_1,param_3);
      if (__src == (char *)0x0) {
        *param_3 = 0;
      }
      else {
        strncpy((char *)param_3,__src,DAT_0000a2d0);
      }
    }
  }
  else {
    strtol((char *)param_2,(char **)&local_14,0);
    for (; param_2 < local_14; param_2 = param_2 + 1) {
      *param_3 = *param_2;
      param_3 = param_3 + 1;
    }
    *param_3 = 0;
  }
  return param_2;
}


