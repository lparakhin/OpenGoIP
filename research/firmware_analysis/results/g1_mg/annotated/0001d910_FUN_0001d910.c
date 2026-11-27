/* 0001d910 FUN_0001d910 */

undefined4 FUN_0001d910(void *param_1,uint param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  
  if (0x107 < param_2) {
    puts(DAT_0001d9c0 /* "head on Error too large" */);
    return 0;
  }
  memcpy(param_3,param_1,2);
  *(char *)((int)param_3 + 1) = (char)*param_3;
  *(char *)param_3 = (char)((uint)*param_3 >> 8);
  *(undefined1 *)((int)param_3 + 2) = *(undefined1 *)((int)param_1 + 2);
  uVar1 = *(undefined1 *)((int)param_1 + 3);
  *(char *)((int)param_3 + 0x105) = (char)(param_2 - 4 >> 8);
  *(char *)(param_3 + 0x41) = (char)(param_2 - 4);
  *(undefined1 *)((int)param_3 + 3) = uVar1;
  memcpy(param_3 + 1,(void *)((int)param_1 + 4),param_3[0x41] & 0xffff);
  *(undefined1 *)((int)param_3 + (param_3[0x41] & 0xffff) + 4) = 0;
  return 1;
}


