/* 00019eac FUN_00019eac */

int FUN_00019eac(undefined4 *param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  char *__s1;
  int iVar3;
  undefined4 *puVar4;
  
  if (0x21 < param_3) {
    __s1 = (char *)*param_1;
    iVar1 = strcmp(__s1,DAT_00019fc8 /* "audio" */);
    if (iVar1 == 0) {
      *param_2 = 1;
    }
    else {
      iVar1 = strcmp(__s1,DAT_00019fcc /* "video" */);
      if (iVar1 == 0) {
        *param_2 = 2;
      }
      else {
        iVar1 = strcmp(__s1,DAT_00019fd0 /* "input" */);
        if (iVar1 == 0) {
          *param_2 = 3;
        }
        else {
          iVar1 = strcmp(__s1,DAT_00019fd4 /* "data" */);
          if (iVar1 != 0) {
            return -1;
          }
          *param_2 = 4;
        }
      }
    }
    memset(param_2 + 1,0,0x20);
    strncpy(param_2 + 1,(char *)param_1[1],0x20);
    param_2[0x21] = (char)param_1[2];
    if ((int)param_1[2] < 1) {
      return 0x22;
    }
    param_3 = param_3 + -0x22;
    puVar4 = param_1 + 2;
    iVar1 = 0x22;
    iVar3 = 0;
    while( true ) {
      puVar4 = puVar4 + 1;
      iVar2 = FUN_00019d64(*puVar4,param_2 + iVar1,param_3);
      iVar3 = iVar3 + 1;
      if (iVar2 < 0) break;
      iVar1 = iVar1 + iVar2;
      if ((int)param_1[2] <= iVar3) {
        return iVar1;
      }
      param_3 = param_3 - iVar2;
    }
  }
  return -1;
}


