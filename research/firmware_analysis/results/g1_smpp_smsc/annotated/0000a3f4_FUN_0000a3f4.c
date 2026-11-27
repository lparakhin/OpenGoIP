/* 0000a3f4 FUN_0000a3f4 */

void FUN_0000a3f4(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,
                 undefined4 param_5,uint param_6,undefined4 param_7,void *param_8)

{
  size_t sVar1;
  uint uVar2;
  char acStack_fb8 [4000];
  
  if (((param_3 & 0xff) == 0) && (uVar2 = 0, param_6 != 0)) {
    do {
      if (*(char *)((int)param_8 + uVar2) == '\0') {
        *(undefined1 *)((int)param_8 + uVar2) = 0x40;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < param_6);
  }
  sprintf(acStack_fb8,DAT_0000a4ac /* "SMS%d %d %s %d %d %d " */,param_2,param_4,param_5,param_3 & 0xff,param_6,param_7);
  sVar1 = strlen(acStack_fb8);
  memcpy(acStack_fb8 + sVar1,param_8,param_6);
  FUN_0000a950(param_1,sVar1 + param_6,acStack_fb8);
  return;
}


