/* 00020350 FUN_00020350 */

undefined4 FUN_00020350(int param_1,undefined4 param_2,char *param_3)

{
  char *__dest;
  
  switch(param_2) {
  case 1:
    __dest = (char *)(param_1 + 0x14);
    break;
  case 2:
    __dest = (char *)(param_1 + 0x114);
    break;
  case 3:
    __dest = (char *)(param_1 + 0x214);
    break;
  case 4:
    __dest = (char *)(param_1 + 0x314);
    break;
  case 5:
    __dest = (char *)(param_1 + 0x414);
    break;
  case 6:
    __dest = (char *)(param_1 + 0x514);
    break;
  case 7:
    __dest = (char *)(param_1 + 0x614);
    break;
  default:
    return 0xffffffea;
  }
  memset(__dest,0,0x100);
  strncpy(__dest,param_3,0x100);
  return 0;
}


