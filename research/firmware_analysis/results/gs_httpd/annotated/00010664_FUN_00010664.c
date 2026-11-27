/* 00010664 FUN_00010664 */

uint FUN_00010664(byte *param_1,long *param_2)

{
  long lVar1;
  size_t sVar2;
  uint uVar3;
  byte *local_1c;
  
  lVar1 = strtol((char *)param_1,(char **)&local_1c,0);
  *param_2 = lVar1;
  if ((lVar1 == 0) && (sVar2 = strlen((char *)param_1), 1 < sVar2)) {
    return 0xffffffff;
  }
  if ((local_1c == param_1) || (uVar3 = (uint)*local_1c, uVar3 != 0)) {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}


