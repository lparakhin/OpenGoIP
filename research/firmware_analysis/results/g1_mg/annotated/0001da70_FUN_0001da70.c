/* 0001da70 FUN_0001da70 */

undefined4 FUN_0001da70(void *param_1,uint param_2,void *param_3)

{
  if (param_2 < 0x100) {
    if ((param_2 & 3) == 0) {
      *(char *)((int)param_3 + 0x101) = (char)(param_2 >> 8);
      *(char *)((int)param_3 + 0x100) = (char)param_2;
      memcpy(param_3,param_1,param_2);
      *(undefined1 *)((int)param_3 + param_2) = 0;
      return 1;
    }
    printf(DAT_0001dad8 /* "Bad length string %d\n" */);
  }
  else {
    puts(DAT_0001dad4 /* "String is too large" */);
  }
  return 0;
}


