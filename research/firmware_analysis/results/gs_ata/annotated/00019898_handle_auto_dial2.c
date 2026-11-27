/* 00019898 handle_auto_dial2 */

void handle_auto_dial2(int param_1,byte *param_2,int param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  size_t sVar3;
  uint uVar4;
  
  while (iVar1 = isspace((uint)*param_2), iVar1 != 0) {
    param_2 = param_2 + 1;
  }
  pcVar2 = strchr((char *)param_2,0x20);
  if (pcVar2 != (char *)0x0) {
    *pcVar2 = '\0';
  }
  sVar3 = strlen((char *)param_2);
  if (sVar3 != 0) {
    uVar4 = param_4 - 1;
    if (param_3 < 1) {
      param_3 = 5;
    }
    if ((int)uVar4 < 0) {
      uVar4 = 0;
    }
    __debug_log(4,DAT_00019960 /* handle_auto_dial2 */,DAT_00019964 /* callback.c */,DAT_00019968,DAT_0001995c /* channel%d dial [%s], duration=%d retry=%d */,*(int *)(param_1 + 0x2ac) + 1,
                param_2,param_3,uVar4);
    auto_dial_update(param_1,param_2,param_3,0,uVar4 & 0xff,1);
  }
  return;
}


