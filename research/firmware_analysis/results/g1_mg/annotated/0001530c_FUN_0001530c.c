/* 0001530c FUN_0001530c */

undefined4 FUN_0001530c(void)

{
  uint *puVar1;
  char *__cp;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint local_18;
  in_addr local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  puVar3 = &local_18;
  local_14.s_addr = 0;
  local_10 = 0;
  local_c = 0;
  local_18 = 2;
  __cp = (char *)FUN_000190b0(DAT_000153b4 /* "portfwd-gwaddr" */,0);
  if ((__cp == (char *)0x0) || (iVar2 = inet_aton(__cp,&local_14), iVar2 == 0)) {
    puVar3 = (uint *)FUN_0001cb28(&local_18,0x10);
    if (puVar3 == (uint *)0x0) {
      return 0xffffffff;
    }
    if ((*puVar3 & 0xffff) != 2) {
      return 0xffffffff;
    }
  }
  puVar1 = DAT_000153b8;
  uVar4 = puVar3[1];
  uVar5 = puVar3[2];
  uVar6 = puVar3[3];
  *DAT_000153b8 = *puVar3;
  puVar1[1] = uVar4;
  puVar1[2] = uVar5;
  puVar1[3] = uVar6;
  return 0;
}


