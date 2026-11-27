/* 0000be1c FUN_0000be1c */

void FUN_0000be1c(undefined4 param_1,char *param_2)

{
  char *pcVar1;
  char *__s;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  if (param_2 != (char *)0x0) {
    FUN_0000bdc0();
    pcVar1 = strchr(param_2,0x3b);
    while (pcVar1 != (char *)0x0) {
      __s = pcVar1 + 1;
      sscanf(param_2,DAT_0000bec4 /* "%d)%d:%d-%d:%d" */,&local_10,&local_14,&local_18,&local_1c,&local_20);
      FUN_0000bd04(param_1,local_10,local_14,local_18,local_1c,local_20);
      pcVar1 = strchr(__s,0x3b);
      param_2 = __s;
    }
  }
  return;
}


