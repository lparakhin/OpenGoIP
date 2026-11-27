/* 0001d91c FUN_0001d91c */

void FUN_0001d91c(int param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char local_1c [8];
  
  memcpy(local_1c,DAT_0001da30,2);
  uVar3 = DAT_0001da38 /* "channel%d %c" */;
  local_1c[0] = *param_2;
  if (local_1c[0] == '#') {
    FUN_0004de34(param_1,DAT_0001da34 /* "PoundKeyPress" */,local_1c);
    iVar1 = *(int *)(param_1 + 0x2ac) + 1;
    uVar2 = DAT_0001da44;
    uVar3 = DAT_0001da38 /* "channel%d %c" */;
  }
  else if (local_1c[0] == '*') {
    FUN_0004de34(param_1,DAT_0001da48 /* "StarKeyPress" */,local_1c);
    iVar1 = *(int *)(param_1 + 0x2ac) + 1;
    uVar2 = DAT_0001da4c;
  }
  else {
    iVar1 = atoi(param_2);
    local_1c[0] = (char)iVar1 + '0';
    FUN_0004de34(param_1,DAT_0001da50 /* "DTMFKeyPress" */,local_1c);
    iVar1 = *(int *)(param_1 + 0x2ac) + 1;
    uVar2 = DAT_0001da54;
  }
  FUN_000520dc(0,DAT_0001da3c /* "handle_dtmf2" */,DAT_0001da40 /* "console.c" */,uVar2,uVar3,iVar1,local_1c[0]);
  return;
}


