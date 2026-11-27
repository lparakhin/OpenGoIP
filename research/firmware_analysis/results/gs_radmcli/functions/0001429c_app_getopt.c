/* 0001429c app_getopt */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 app_getopt(undefined4 param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_44;
  undefined4 local_3c;
  int local_38;
  
  iVar1 = FUN_00012efc(param_1);
  if ((param_2 & 2) != 0) {
    if (iVar1 == 0) {
      local_44 = 0;
    }
    else {
      local_44 = *(undefined4 *)(iVar1 + 8);
    }
    *param_3 = local_44;
  }
  if (iVar1 == 0) {
    local_3c = 0;
  }
  else if ((param_2 & 1) == 0) {
    local_3c = *(undefined4 *)(iVar1 + 0xc);
  }
  else if ((*(uint *)(iVar1 + 4) & 0x80) == 0) {
    if (param_3 == (undefined4 *)0x0) {
      local_3c = *(undefined4 *)(iVar1 + 0xc);
    }
    else {
      local_3c = 0;
    }
  }
  else {
    for (local_38 = 0; local_38 < (int)param_3; local_38 = local_38 + 1) {
      if (*(int *)(local_38 * 4 + *(int *)(iVar1 + 0xc)) == 0) {
        return 0;
      }
    }
    local_3c = *(undefined4 *)(local_38 * 4 + *(int *)(iVar1 + 0xc));
  }
  return local_3c;
}


