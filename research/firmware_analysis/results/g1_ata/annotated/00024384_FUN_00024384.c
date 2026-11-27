/* 00024384 FUN_00024384 */

undefined4 FUN_00024384(int param_1,undefined4 param_2,char *param_3)

{
  size_t sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *__s;
  
  FUN_0000b0ec(param_1 + 0x118,0);
  __s = (char *)(param_1 + 0x8c);
  FUN_0000b474(param_1 + 0x118);
  sVar1 = strlen(__s);
  if (sVar1 < 0x80) {
    strncat(__s,param_3,1);
  }
  iVar2 = FUN_0001bee8(param_1,__s,1);
  uVar5 = 5;
  uVar3 = DAT_0002444c /* "FXO DIAL STATE" */;
  uVar4 = DAT_00024448;
  if (iVar2 != 0) {
    iVar2 = FUN_0001da44(param_1,__s,DAT_00024448,5);
    uVar5 = 0xffffffff;
    uVar3 = DAT_00024454 /* "STAR CMD STATE" */;
    uVar4 = DAT_00024450;
    if (0 < iVar2) {
      return 0;
    }
  }
  FUN_0003b034(param_1,uVar3,uVar4,uVar5);
  return 0;
}


