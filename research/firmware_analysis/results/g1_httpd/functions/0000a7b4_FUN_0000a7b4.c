/* 0000a7b4 FUN_0000a7b4 */

undefined4 FUN_0000a7b4(int param_1,byte *param_2)

{
  byte bVar1;
  char *__s;
  size_t sVar2;
  code *pcVar3;
  
  bVar1 = *(byte *)(*DAT_0000a84c + (uint)*param_2 * 2);
  while ((bVar1 & 0x20) != 0) {
    param_2 = param_2 + 1;
    bVar1 = *(byte *)(*DAT_0000a84c + (uint)*param_2 * 2);
  }
  __s = (char *)FUN_0000a3e4(param_1,param_2);
  if (__s == (char *)0x0) {
    return 0xffffffff;
  }
  pcVar3 = *(code **)(param_1 + 0x10);
  if (pcVar3 != (code *)0x0) {
    sVar2 = strlen(__s);
    __s = (char *)(*pcVar3)(param_1,__s,sVar2);
  }
  sVar2 = strlen(__s);
  FUN_00009700(param_1,__s,sVar2);
  return 0;
}


