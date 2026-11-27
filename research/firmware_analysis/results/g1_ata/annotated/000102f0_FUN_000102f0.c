/* 000102f0 FUN_000102f0 */

void FUN_000102f0(int param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  
  iVar1 = atoi(param_2);
  pcVar2 = strchr(param_2,0x2c);
  if (pcVar2 != (char *)0x0) {
    pcVar3 = strchr(pcVar2 + 1,0x2c);
    if (pcVar3 != (char *)0x0) {
      *pcVar3 = '\0';
      pcVar4 = strchr(pcVar3 + 1,0x2c);
      if (pcVar4 != (char *)0x0) {
        *pcVar4 = '\0';
        pcVar5 = strchr(pcVar4 + 1,0x2c);
        if (pcVar5 != (char *)0x0) {
          *pcVar5 = '\0';
          pcVar6 = strchr(pcVar5 + 1,0x2c);
          if (pcVar6 != (char *)0x0) {
            *pcVar6 = '\0';
            iVar7 = *(int *)(param_1 + 0x5c4);
            if (iVar1 == 1) {
              iVar1 = (**(code **)(iVar7 + 0x95c))(iVar7,pcVar2 + 1,pcVar3 + 1,0,0);
              if (iVar1 < 0) {
                FUN_00025d08(param_1,DAT_00010418 /* "SIMNUMCF" */);
                return;
              }
            }
            else {
              FUN_0000a6b8(iVar7,pcVar5 + 1,0xffffffff);
            }
            FUN_0000c188(param_1,2,pcVar4 + 1,pcVar6 + 1,DAT_0001041c,pcVar6 + 1,DAT_0001041c);
          }
        }
      }
    }
  }
  return;
}


