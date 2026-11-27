/* 00015c24 FUN_00015c24 */

int * FUN_00015c24(int *param_1,char *param_2,size_t param_3)

{
  size_t sVar1;
  int iVar2;
  
  iVar2 = *param_1;
  do {
    if (iVar2 == 0) {
      if (param_2 != (char *)0x0) {
        param_1 = (int *)0x0;
      }
      return param_1;
    }
    if ((int)param_3 < 1) {
      if (param_2 != (char *)0x0) {
        iVar2 = strcmp((char *)*param_1,param_2);
        goto LAB_00015c70;
      }
    }
    else {
      sVar1 = strlen((char *)*param_1);
      if (sVar1 == param_3) {
        iVar2 = strncmp((char *)*param_1,param_2,param_3);
LAB_00015c70:
        if (iVar2 == 0) {
          return param_1;
        }
      }
    }
    param_1 = param_1 + 5;
    iVar2 = *param_1;
  } while( true );
}


