/* 0000d1dc FUN_0000d1dc */

char * FUN_0000d1dc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + DAT_0000d21c);
  if (iVar1 == 1) {
    return DAT_0000d220 /* "GET" */;
  }
  if (iVar1 == 2) {
    return DAT_0000d22c /* "POST" */;
  }
  snprintf(DAT_0000d224,0xff,DAT_0000d228 /* "Invalid method '%d'" */,iVar1,param_4);
  return DAT_0000d224;
}


