/* 0000b800 FUN_0000b800 */

undefined4 FUN_0000b800(int param_1,int param_2,uint param_3,undefined4 param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  char *__format;
  int iVar3;
  char acStack_118 [256];
  
  if (((param_2 < 0) || (*(int *)(param_1 + 8) <= param_2)) ||
     (iVar3 = *(int *)(*(int *)(param_1 + 0xc) + param_2 * 4), iVar3 == 0)) {
LAB_0000b820:
    uVar1 = 0xffffffff;
  }
  else {
    if ((param_3 & 1) != 0) {
      *(undefined4 *)(iVar3 + 0x18) = param_4;
      *(int *)(iVar3 + 0x1c) = param_5;
      if ((param_5 == 0) || (*(int *)(iVar3 + 8) < 0)) {
        if (*(int *)(iVar3 + 0xc) != 0) {
          thunk_FUN_0002c524();
        }
      }
      else {
        if (*(int *)(iVar3 + 0xc) == 0) {
          iVar2 = FUN_0002c988(0,iVar3,DAT_0000b9b4,DAT_0000b9b8 /* "dummy_dev_read_timeout_callback" */);
          *(int *)(iVar3 + 0xc) = iVar2;
          if (iVar2 == 0) goto LAB_0000b820;
        }
        gettimeofday((timeval *)(iVar3 + 0x10),(__timezone_ptr_t)0x0);
        **(undefined4 **)(iVar3 + 0xc) = 0;
        FUN_0002c9d4(*(undefined4 *)(iVar3 + 0xc),1);
      }
    }
    if ((param_3 & 4) == 0) {
      return 0;
    }
    *(undefined4 *)(iVar3 + 0x30) = param_4;
    *(int *)(iVar3 + 0x34) = param_5;
    if (param_5 == 0) {
      if (*(int *)(iVar3 + 0x24) == 0) {
        return 0;
      }
      thunk_FUN_0002c524(*(int *)(iVar3 + 0x24));
      return 0;
    }
    if ((*(int *)(iVar3 + 0x20) < 0) &&
       (__format = *(char **)(param_1 + 0x14), __format != (char *)0x0)) {
      *DAT_0000b9ac = *DAT_0000b9ac + 1;
      snprintf(acStack_118,0x100,__format);
      iVar2 = open(acStack_118,DAT_0000b9b0,0x100);
      *(int *)(iVar3 + 0x20) = iVar2;
    }
    if (*(int *)(iVar3 + 0x24) == 0) {
      iVar2 = FUN_0002c988(0,iVar3,DAT_0000b9bc,DAT_0000b9c0 /* "dummy_dev_write_timeout_callback" */);
      *(int *)(iVar3 + 0x24) = iVar2;
      if (iVar2 == 0) goto LAB_0000b820;
    }
    gettimeofday((timeval *)(iVar3 + 0x28),(__timezone_ptr_t)0x0);
    uVar1 = 0;
    **(undefined4 **)(iVar3 + 0x24) = 0;
    FUN_0002c9d4(*(undefined4 *)(iVar3 + 0x24),1);
  }
  return uVar1;
}


