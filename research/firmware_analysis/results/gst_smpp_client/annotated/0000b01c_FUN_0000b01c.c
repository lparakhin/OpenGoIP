/* 0000b01c FUN_0000b01c */

int * FUN_0000b01c(int *param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  uVar1 = DAT_0000b108 /* "line:%d, idle:%d" */;
  piVar2 = DAT_0000b0f8;
  if (*DAT_0000b0f8 != 0) {
    FUN_0000dba4(0,DAT_0000b104 /* "get_idle_smsc" */,DAT_0000b100 /* "smsc.c" */,0xcb,DAT_0000b0fc /* "line:%d, ck:%s" */,*param_1,param_2);
    uVar1 = DAT_0000b108 /* "line:%d, idle:%d" */;
    piVar2 = DAT_0000b0f8;
  }
  do {
    if (param_1 == (int *)0x0) {
      return (int *)0x0;
    }
    if (*piVar2 != 0) {
      FUN_0000dba4(0,DAT_0000b104 /* "get_idle_smsc" */,DAT_0000b100 /* "smsc.c" */,0xcd,uVar1,*param_1,param_1[2]);
    }
    iVar3 = *param_1;
    if (param_2 == 0) {
      if (iVar3 != 0) goto LAB_0000b0c8;
    }
    else if ((iVar3 != 0) && (*(char *)(param_2 + iVar3) == '\0')) {
LAB_0000b0c8:
      if (param_1[2] == 1) {
        return param_1;
      }
    }
    param_1 = (int *)param_1[10];
  } while( true );
}


