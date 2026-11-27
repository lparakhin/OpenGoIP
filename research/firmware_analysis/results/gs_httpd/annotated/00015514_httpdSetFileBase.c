/* 00015514 httpdSetFileBase */

void httpdSetFileBase(int param_1,char *param_2)

{
  strncpy((char *)(param_1 + 0x25),param_2,0x400);
  return;
}


