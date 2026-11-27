/* 000161a4 FUN_000161a4 */

undefined4 FUN_000161a4(char *param_1,int *param_2,uint *param_3)

{
  uint uVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar1 = atoi(param_1);
  pcVar2 = strchr(param_1,0x2e);
  if (pcVar2 != (char *)0x0) {
    uVar3 = atoi(pcVar2 + 1);
    pcVar2 = strchr(pcVar2 + 1,0x2e);
    if (pcVar2 != (char *)0x0) {
      uVar4 = atoi(pcVar2 + 1);
      pcVar2 = strchr(pcVar2 + 1,0x2e);
      if (pcVar2 != (char *)0x0) {
        uVar5 = atoi(pcVar2 + 1);
        pcVar2 = strchr(pcVar2 + 1,0x2f);
        if (pcVar2 == (char *)0x0) {
          uVar7 = 0x20;
        }
        else {
          uVar7 = atoi(pcVar2 + 1);
        }
        uVar6 = uVar3;
        if (uVar3 < 0x100) {
          uVar6 = uVar1;
        }
        if (((uVar6 < 0x100) && (uVar4 < 0x100 && uVar5 < 0x100)) && (uVar7 < 0x21)) {
          *param_2 = uVar3 * 0x10000 + uVar1 * 0x1000000 + uVar4 * 0x100 + uVar5;
          *param_3 = uVar7;
          return 0;
        }
      }
    }
  }
  return 0xffffffff;
}


