/* 0003a14c long_sms_parser */

void long_sms_parser(int param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  
  if (param_1 == 0) {
    return;
  }
  cVar1 = *(char *)(param_2 + 1);
  if (cVar1 == '\b' || cVar1 == '\0') {
    if (cVar1 == '\0') {
      *(uint *)(param_1 + 0x508) = (uint)*(byte *)(param_2 + 3);
      *(uint *)(param_1 + 0x50c) = (uint)*(byte *)(param_2 + 4);
      bVar2 = *(byte *)(param_2 + 5);
    }
    else {
      *(uint *)(param_1 + 0x508) =
           (uint)CONCAT11(*(undefined1 *)(param_2 + 4),*(byte *)(param_2 + 3));
      *(uint *)(param_1 + 0x50c) = (uint)*(byte *)(param_2 + 5);
      bVar2 = *(byte *)(param_2 + 6);
    }
    *(uint *)(param_1 + 0x510) = (uint)bVar2;
    return;
  }
  return;
}


