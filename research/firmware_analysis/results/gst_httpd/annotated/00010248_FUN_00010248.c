/* 00010248 FUN_00010248 */

undefined8 FUN_00010248(undefined4 param_1,int *param_2,undefined4 param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  int *piVar3;
  char *__delim;
  int *piStack_1c;
  undefined4 uStack_18;
  
  pcVar1 = (char *)*param_2;
  if (pcVar1 != (char *)0x0) {
    __delim = (char *)param_2[1];
    piVar3 = param_2 + 1;
    if (__delim != (char *)0x0) {
      piStack_1c = param_2;
      uStack_18 = param_3;
      while (pcVar1 = strtok_r(pcVar1,__delim,(char **)&piStack_1c), pcVar1 != (char *)0x0) {
        piVar3 = piVar3 + 1;
        if (*piVar3 == 0) {
          uVar2 = 0;
          goto LAB_000102b4;
        }
        FUN_00009e5c(param_1);
        pcVar1 = (char *)0x0;
      }
      uVar2 = 0;
      goto LAB_000102b4;
    }
  }
  uVar2 = 0xffffffff;
LAB_000102b4:
  return CONCAT44(param_1,uVar2);
}


