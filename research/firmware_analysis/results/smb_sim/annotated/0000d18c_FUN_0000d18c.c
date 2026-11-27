/* 0000d18c FUN_0000d18c */

void FUN_0000d18c(int *param_1)

{
  ulong uVar1;
  int iVar2;
  int iVar3;
  char local_1c;
  char local_1b;
  char local_1a;
  char local_19;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined1 local_14;
  
  uVar1 = strtoul(*(char **)((int)param_1 + DAT_0000d270),(char **)0x0,0);
  local_1c = FUN_0001644c(uVar1,1000);
  local_1c = local_1c + '0';
  iVar2 = FUN_0001644c(uVar1,1000);
  iVar3 = uVar1 + iVar2 * -1000;
  iVar2 = FUN_0001644c(iVar3,100);
  iVar3 = iVar3 + iVar2 * -100;
  local_1b = (char)iVar2 + '0';
  local_1a = FUN_0001644c(iVar3,10);
  local_19 = (char)iVar3 + local_1a * -10 + '0';
  local_1a = local_1a + '0';
  local_15 = 0xff;
  local_14 = 0;
  local_18 = 0xff;
  local_17 = 0xff;
  local_16 = 0xff;
  write(*(int *)*param_1,&local_1c,8);
  FUN_0000cdc0(*(undefined4 *)(*param_1 + 4),&local_1c,8,DAT_0000d274 /* "Write CHV data" */);
  return;
}


