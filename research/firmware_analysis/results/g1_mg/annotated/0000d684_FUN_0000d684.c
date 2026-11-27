/* 0000d684 FUN_0000d684 */

int FUN_0000d684(undefined4 *param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  char *__s1;
  undefined4 *puVar4;
  int iVar5;
  
  iVar5 = 0x22;
  if (param_3 < 0x22) {
    return -1;
  }
  __s1 = (char *)*param_1;
  iVar1 = strcmp(__s1,DAT_0000d790 /* "audio" */);
  if (iVar1 == 0) {
    uVar3 = 1;
  }
  else {
    iVar1 = strcmp(__s1,DAT_0000d794 /* "video" */);
    if (iVar1 == 0) {
      uVar3 = 2;
    }
    else {
      iVar1 = strcmp(__s1,DAT_0000d798 /* "input" */);
      if (iVar1 == 0) {
        uVar3 = 3;
      }
      else {
        iVar1 = strcmp(__s1,DAT_0000d79c /* "data" */);
        if (iVar1 != 0) {
          return -1;
        }
        uVar3 = 4;
      }
    }
  }
  *param_2 = uVar3;
  memset(param_2 + 1,0,0x20);
  strncpy(param_2 + 1,(char *)param_1[1],0x20);
  param_2[0x21] = *(undefined1 *)(param_1 + 2);
  iVar1 = 0;
  param_3 = param_3 + -0x22;
  puVar4 = param_1;
  if (0 < (int)param_1[2]) {
    do {
      iVar2 = FUN_0000d530(puVar4[3],param_2 + iVar5,param_3);
      iVar1 = iVar1 + 1;
      param_3 = param_3 - iVar2;
      iVar5 = iVar5 + iVar2;
      if (iVar2 < 0) {
        return -1;
      }
      puVar4 = puVar4 + 1;
    } while (iVar1 < (int)param_1[2]);
  }
  return iVar5;
}


