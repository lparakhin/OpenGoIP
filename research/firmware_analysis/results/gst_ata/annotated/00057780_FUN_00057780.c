/* 00057780 FUN_00057780 */

undefined8 FUN_00057780(char *param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  size_t sVar2;
  
  if (param_1 == (char *)0x0) {
    iVar1 = -1;
    param_2 = 0;
  }
  else {
    iVar1 = snprintf(param_1,0x200,DAT_000577d0 /* "%s %s ui/1.0\n" */,param_2,param_2,param_2,param_3);
    strcpy(param_1 + iVar1,param_3);
    sVar2 = strlen(param_1);
    iVar1 = FUN_00057768(param_1 + sVar2);
    iVar1 = sVar2 + iVar1;
  }
  return CONCAT44(param_2,iVar1);
}


