/* 00012654 FUN_00012654 */

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_00012654(int *param_1,int param_2,int *param_3)

{
  char *__s1;
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint local_1c [3];
  
  local_1c[2] = *(uint *)(param_2 + 4);
  local_1c[1] = 0;
  if (local_1c[2] == 0x950000) {
    local_1c[2] = *(uint *)(*param_3 + 8) & 1 | 0x950000;
  }
  __s1 = (char *)FUN_000258d4(DAT_00012828 /* "vad" */,0);
  if ((__s1 != (char *)0x0) && (iVar1 = strcmp(__s1,DAT_0001282c), iVar1 == 0)) {
    if (local_1c[2] == DAT_00012830) {
      local_1c[2] = DAT_00012844;
      local_1c[1] = 1;
    }
    else if (local_1c[2] == DAT_00012834) {
      local_1c[2] = DAT_00012838;
      local_1c[1] = 1;
    }
  }
  ioctl(*param_1,DAT_0001283c,local_1c + 1);
  if ((*(int *)(param_2 + 4) != 0x950000) && ((param_1[3] & 0x40000000U) != 0)) {
    uVar3 = (uint)*(ushort *)((undefined4 *)*param_3 + 5);
    local_1c[0] = uVar3;
    iVar1 = strcmp(*(char **)*param_3,DAT_00012848 /* "gsm" */);
    if (iVar1 == 0) {
      local_1c[0] = uVar3 * 0x14;
    }
    if (local_1c[2] == 0x28 || local_1c[2] == DAT_0001284c) {
      local_1c[0] = (int)((longlong)DAT_00012850 * (longlong)(int)local_1c[0] >> 0x21) -
                    ((int)local_1c[0] >> 0x1f);
    }
    else if (local_1c[2] == 0x50 || local_1c[2] == DAT_00012858) {
      local_1c[0] = FUN_0002e3c4(local_1c[0],10);
    }
    iVar1 = ioctl(*param_1,DAT_00012854,local_1c);
    if (iVar1 < 0) {
      return 0xffffffff;
    }
    local_1c[2] = local_1c[2] | 0x40000000;
  }
  local_1c[2] = local_1c[2] | 0x80000000;
  do {
    iVar1 = ioctl(*param_1,DAT_00012840,local_1c + 2);
    if (-1 < iVar1) {
      param_1[1] = local_1c[2];
      param_1[2] = (uint)*(byte *)(param_2 + 6);
      param_1[0x10b] = *(int *)(param_2 + 0x18);
      param_1[0x113] = *(int *)(param_2 + 0x14);
      return 0;
    }
    piVar2 = __errno_location();
  } while (*piVar2 == 4 || *piVar2 == 0xb);
  return 0xffffffff;
}


